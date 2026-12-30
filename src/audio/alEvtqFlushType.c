#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_8000FB08 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B938 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090B88 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FA68 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095858 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EA08 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035FF8 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 setInterruptsEnabled(s32);
void alLink(void *, void *);
void alUnlink(void *);

/* Removes every queued event of the given type from the event queue, folding each removed event's delta time into the event after it, and re-links it at the queue head. */ void alEvtqFlushType(void *evtq, s16 type) {
    s32 savedInterrupts;
    void *next;
    void *evt;

    savedInterrupts = setInterruptsEnabled(1);
    evt = *(void **)((s8 *)evtq + 8);
    while (evt != NULL) {
        next = *(void **)evt;
        if (*(s16 *)((s8 *)evt + 0xC) == type) {
            if (next != NULL) {
                *(s32 *)((s8 *)next + 8) += *(s32 *)((s8 *)evt + 8);
            }
            alUnlink(evt);
            alLink(evt, evtq);
        }
        evt = next;
    }
    setInterruptsEnabled(savedInterrupts);
}

