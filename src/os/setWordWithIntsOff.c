#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 setInterruptsEnabled(s32);                             /* extern */

/* Stores value into the word at 0x8006DDE4 with interrupts disabled, restoring the previous interrupt state afterwards. */ void setWordWithIntsOff(s32 value) {
    s32 savedIntState;

    savedIntState = setInterruptsEnabled(1);
    *(s32 *)0x8006DDE4 = value;
    setInterruptsEnabled(savedIntState);
}
