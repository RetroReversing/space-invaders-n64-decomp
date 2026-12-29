#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 controllerPakCheckLatch;

/* Sets controllerPakCheckLatch to 1 the first time it is called; later calls do nothing. */ void latchControllerPakCheck(void) {
    if (controllerPakCheckLatch == 0) {
        controllerPakCheckLatch = 1;
    }
}
