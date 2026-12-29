#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8006DD40;

/* Clears the render list state word at D_8006DD40 before a display list is built or drawn. */ void resetRenderListState(void) {
    D_8006DD40 = 0;
}
