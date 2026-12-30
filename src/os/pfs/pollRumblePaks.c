#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
typedef struct { int status; OSMesgQueue *queue; int channel; } OSPfs;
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
} OSPfs_2;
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
s32 __osMotorAccess(OSPfs *controller, s32 fillByte);
s32 osMotorInit(OSMesgQueue *mq, OSPfs_2 *pfs, int channel);
s32 osSendMesg(OSMesgQueue_2* mq, OSMesg msg, s32 flags);

typedef struct {
    u8 f0;
    u8 f1;
    u8 pad[0xE];
} EntryDF10;

typedef struct {
    s32 pad0;
    s32 f4;
    s32 pad8[10];
} EntryC2560;

extern EntryDF10 D_8006DF10[4];
extern u8 D_80070360;
extern OSPfs_2 pfsHandles[4];
extern EntryC2560 pfsChannelResult[4];
extern OSMesgQueue pfsMesgQueue;

/* Handles rumble paks on the four controller channels: clears stale state and re-initialises a pak whose status is 2, then sends a completion message to the caller's queue. */ void pollRumblePaks(void *arg0) {
    s32 i;
    if (D_80070360 == 1) {
        for (i = 0; i < 4; i++) {
            if (D_8006DF10[i].f1 != 0) {
                D_8006DF10[i].f1 = 0;
                D_8006DF10[i].f0 = 0;
            }
            if (pfsChannelResult[i].f4 == 2) {
                osMotorInit(&pfsMesgQueue, &pfsHandles[i], i);
                __osMotorAccess((OSPfs *)&pfsHandles[i], 0);
            }
        }
    }
    osSendMesg(*(OSMesgQueue_2 **)((s8 *)arg0 + 8), NULL, 0);
}

