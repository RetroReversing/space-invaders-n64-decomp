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
    s32 unk0;
    void *unk4;
    OSMesgQueue_2 *unk8;
} UnkArg0;

typedef struct {
    OSPfs *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 unk10[0x20];
} UnkC2558;

extern OSPfs pfsHandles[4];
extern UnkC2558 pfsChannels[4];
extern OSMesgQueue pfsMesgQueue;

s32 osMotorInit(OSMesgQueue *mq, OSPfs *pfs, int channel);
s32 osPfsIsPlug(OSMesgQueue *mq, u8 *pattern);
s32 osSendMesg(OSMesgQueue_2 *mq, OSMesg msg, s32 flags);
s32 osGbpakInit(OSMesgQueue *mq, OSPfs *pfs, int channel);
s32 osPfsInitPak(OSMesgQueue *mq, OSPfs *pfs, int channel);

/* Probes each of the four controller channels for a pak, records the result in pfsChannels, copies the pak ID, then replies on the request's queue. */ void probePfsChannels(UnkArg0 *req) {
    u8 pattern;
    s32 i;

    osPfsIsPlug(&pfsMesgQueue, &pattern);
    for (i = 0; i < 4; i++) {
        pfsChannels[i].unk0 = &pfsHandles[i];
        if ((pattern >> i) & 1) {
            pfsChannels[i].unk8 = osPfsInitPak(&pfsMesgQueue, &pfsHandles[i], i);
            if (pfsChannels[i].unk8 != 0) {
                if (osMotorInit(&pfsMesgQueue, &pfsHandles[i], i) != 0) {
                    if (osGbpakInit(&pfsMesgQueue, &pfsHandles[i], i) == 0) {
                        pfsChannels[i].unkC = 3;
                    } else {
                        pfsChannels[i].unk8 = osPfsInitPak(&pfsMesgQueue, &pfsHandles[i], i);
                        if (pfsChannels[i].unk8 == 0xB) {
                            pfsChannels[i].unkC = 3;
                        } else {
                            pfsChannels[i].unkC = 1;
                        }
                    }
                } else {
                    pfsChannels[i].unkC = 2;
                }
            } else {
                pfsChannels[i].unkC = 1;
            }
        } else {
            pfsChannels[i].unk8 = 1;
            pfsChannels[i].unkC = 0;
        }
        memcpy(pfsChannels[i].unk10, pfsHandles[i].id, 0x20);
    }
    osSendMesg(req->unk8, 0, 0);
}

