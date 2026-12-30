#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to removeVoiceEvents in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014194 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044834 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeVoiceEvents in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setInterruptsEnabled(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */

/* Unlinks every queued event for the given voice (with interrupts off), folding each removed event's delta into the next one so timing is kept, and returns them to the free list. */ void removeVoiceEvents(void *evtq, s32 voice) {
    s32 savedIntEnable;
    void *nextEvent;
    void *event;

    savedIntEnable = setInterruptsEnabled(1);
    event = M2C_FIELD(evtq, void **, 8);
    if (event != NULL) {
        do {
            nextEvent = M2C_FIELD(event, void **, 0);
            if (M2C_FIELD(event, s32 *, 0x10) == voice) {
                if (nextEvent != NULL) {
                    M2C_FIELD(nextEvent, s32 *, 8) = (s32) (M2C_FIELD(nextEvent, s32 *, 8) + M2C_FIELD(event, s32 *, 8));
                }
                alUnlink(event);
                alLink(event, evtq);
            }
            event = nextEvent;
        } while (event != NULL);
    }
    setInterruptsEnabled(savedIntEnable);
}

