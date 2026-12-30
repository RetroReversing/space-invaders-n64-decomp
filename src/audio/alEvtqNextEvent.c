#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_8000F8EC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B71C in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009096C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F84C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009563C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E7EC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035DDC in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 setInterruptsEnabled(s32);
s32 alLink(void *, void *);
s32 alUnlink(void *);
s32 alCopy(void *, s16 *, s32);

/* Pops the oldest event off the queue (with interrupts off) into msg and returns its time, or fills msg with -1 and returns 0 if the queue is empty. */ s32 alEvtqNextEvent(void *evtq, s16 *msg) {
    s32 savedIntEnable;
    s32 result;
    s32 *event;

    savedIntEnable = setInterruptsEnabled(1);
    event = *(s32 **)((s8 *)evtq + 8);
    if (event != NULL) {
        alUnlink(event);
        alCopy((s8 *)event + 0xC, msg, 0x10);
        alLink(event, evtq);
        result = *(s32 *)((s8 *)event + 8);
    } else {
        *msg = -1;
        result = 0;
    }
    setInterruptsEnabled(savedIntEnable);
    return result;
}

