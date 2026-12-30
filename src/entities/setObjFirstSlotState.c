#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjSlotWord();

/* Sets the state word of the object's first slot to 2. */ void setObjFirstSlotState(s32 obj) {
    setObjSlotWord(obj, 0, 2);
}

