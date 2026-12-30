#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* fitted from the matched look-alike nuScCreateScheduler in PENNY RACERS (96% similar) by autopilot */
extern u8 osViModeTable[];
extern u8 nuScEventStack[];
extern u8 nuScAudioStack[];
extern u8 currentScene[];
extern u8 D_800D8FF4[];
extern s16 D_800D9006;
extern s32 nuScWaitListHead;
extern s32 D_800D8FF8;
extern s32 D_800D8FFC;
extern s32 D_800D9000;
extern void nuScEventThread(void *);
extern void nuScAudioThread(void *);
extern void nuScGfxThread(void *);

extern short D_800D9004;
/* Sets up the VI display, the message queues and the three scheduler threads (event, audio, graphics). */ void nuScCreateScheduler(s32 tvType, s32 retraceMsgCount) {
    int retraceCount;
    retraceCount = retraceMsgCount & 255;
    *(int *) ((char *) &D_800D8FF4 + 0x0) = 0;
    D_800D8FF8 = 0;
    D_800D8FFC = 0;
    *(int *) ((char *) &D_800D8FF4 + -0x4) = 0;
    D_800D9004 = 1;
    D_800D9006 = 0x303;
    D_800D9000 = retraceCount;
    osCreateMesgQueue((char *) &D_800D8FF4 + 0x44, (char *) &D_800D8FF4 + 0xe4, 8);
    osCreateMesgQueue((char *) &D_800D8FF4 + 0x5c, (char *) &D_800D8FF4 + 0x104, 8);
    osCreateMesgQueue((char *) &D_800D8FF4 + 0x74, (char *) &D_800D8FF4 + 0x124, 8);
    osCreateMesgQueue((char *) &D_800D8FF4 + 0x2c, (char *) &D_800D8FF4 + 0xc4, 8);
    osCreateMesgQueue((char *) &D_800D8FF4 + 0x14, (char *) &D_800D8FF4 + 0xa4, 8);
    osCreateMesgQueue((char *) &D_800D8FF4 + 0x8c, (char *) &D_800D8FF4 + 0x144, 8);
    osCreateViManager(254);
    osViSetMode(((tvType & 255) * 80) + (char *) (&osViModeTable));
    osViBlack(1);
    osViSetEvent((char *) &D_800D8FF4 + 0x44, 0x300, retraceCount);
    osSetEventMesg(4, (char *) &D_800D8FF4 + 0x5c, 0x301);
    osSetEventMesg(9, (char *) &D_800D8FF4 + 0x74, 0x302);
    osSetEventMesg(14, (char *) &D_800D8FF4 + 0x44, 0x303);
    osCreateThread((char *) &D_800D8FF4 + 0x164, 0x53434820, &nuScEventThread, (char *) &D_800D8FF4 + -0x4, &nuScEventStack, 120);
    osStartThread((char *) &D_800D8FF4 + 0x164);
    osCreateThread((char *) &D_800D8FF4 + 0x314, 0x53434861, &nuScAudioThread, (char *) &D_800D8FF4 + -0x4, &nuScAudioStack, 110);
    osStartThread((char *) &D_800D8FF4 + 0x314);
    osCreateThread((char *) &D_800D8FF4 + 0x4c4, 0x53434867, &nuScGfxThread, (char *) &D_800D8FF4 + -0x4, &currentScene, 100);
    osStartThread((char *) &D_800D8FF4 + 0x4c4);
}

