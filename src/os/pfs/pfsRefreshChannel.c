#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u8 addrh; u8 addrl; u8 data[32]; u8 datacrc; } __OSContRamReadFormat;
typedef struct {
    s32 status;
    OSMesgQueue *queue;
    int channel;
    u8 id[32];
    u8 label[32];
    int version;
    int dir_size;
    int inode_table;
    int minode_table;
    int dir_table;
    int inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfs;
typedef void *OSMesg;
typedef struct OSThread_s OSThread;
struct OSThread_s { struct OSThread_s *next; s32 priority; struct OSThread_s **queue; struct OSThread_s *tlnext; u16 state; };
typedef struct OSMesgQueue_s {
    OSThread    *mtqueue;
    OSThread    *fullqueue;
    s32          validCount;
    s32          first;
    s32          msgCount;
    OSMesg      *msg;
} OSMesgQueue_2;

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 unk4[0x200];
    u8 unk204[0x10];
} UnkArg4;

typedef struct {
    s32 unk0;
    UnkArg4 *unk4;
    OSMesgQueue_2 *unk8;
} UnkArg0;

typedef struct {
    OSPfs *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 unk10[0x20];
} UnkC2558;

extern u8 pfsCurChannel;
extern OSPfs pfsHandles[4];
extern UnkC2558 pfsChannels[4];
extern OSMesgQueue pfsMesgQueue;

s32 osMotorInit(OSMesgQueue *mq, OSPfs *pfs, int channel);
s32 osPfsNumFiles(OSPfs *pfs, s32 *max_files, s32 *files_used);
s32 osSendMesg(OSMesgQueue_2 *mq, OSMesg msg, s32 flags);
s32 osGbpakInit(OSMesgQueue *mq, OSPfs *pfs, u8 channel);
s32 osPfsFileState(OSPfs *pfs, s32 file_no, u8 *state);
s32 osPfsFreeBlocks(OSPfs *pfs, s32 *remaining);
s32 osPfsInitPak(OSMesgQueue *mq, OSPfs *pfs, u8 channel);

/* Refreshes the controller-pak state for the current channel: checks the
 * pak, re-initialises it if needed, and when out is set fills in the free
 * block count and per-file state. Then posts a completion message. */
void pfsRefreshChannel(UnkArg0 *req) {
    s32 maxFiles;
    s32 filesUsed;
    s32 freeBlocks;
    UnkArg4 *out;
    s32 result;
    u8 fileNo;

    out = req->unk4;
    result = osPfsNumFiles(pfsChannels[pfsCurChannel].unk0, &maxFiles, &filesUsed);
    if (result != 0) {
        result = osPfsInitPak(&pfsMesgQueue, &pfsHandles[pfsCurChannel], pfsCurChannel);
        if (result != 0) {
            if (osMotorInit(&pfsMesgQueue, &pfsHandles[pfsCurChannel], pfsCurChannel) != 0) {
                if (osGbpakInit(&pfsMesgQueue, &pfsHandles[pfsCurChannel], pfsCurChannel) == 0) {
                    pfsChannels[pfsCurChannel].unkC = 3;
                } else {
                    pfsChannels[pfsCurChannel].unk8 = osPfsInitPak(&pfsMesgQueue, &pfsHandles[pfsCurChannel], pfsCurChannel);
                    if (pfsChannels[pfsCurChannel].unk8 == 0xB) {
                        pfsChannels[pfsCurChannel].unkC = 3;
                    } else {
                        pfsChannels[pfsCurChannel].unkC = 1;
                    }
                }
            } else {
                pfsChannels[pfsCurChannel].unkC = 2;
            }
        } else {
            pfsChannels[pfsCurChannel].unkC = 1;
            result = osPfsNumFiles(pfsChannels[pfsCurChannel].unk0, &maxFiles, &filesUsed);
        }
        if (result == 0) {
            goto block_11;
        }
    } else {
block_11:
        if (out != 0) {
            pfsChannels[pfsCurChannel].unk8 = 0;
            if (osPfsFreeBlocks(pfsChannels[pfsCurChannel].unk0, &freeBlocks) != 0) {
                freeBlocks = 0;
            }
            out->unk0 = (s16) ((u32) freeBlocks >> 8);
            for (fileNo = 0; fileNo < 0x10; fileNo++) {
                if (osPfsFileState(pfsChannels[pfsCurChannel].unk0, fileNo, &out->unk4[fileNo * 0x20]) == 0) {
                    out->unk204[fileNo] = 1;
                } else {
                    out->unk204[fileNo] = 0;
                }
            }
        }
    }
    osSendMesg(req->unk8, 0, 0);
}
