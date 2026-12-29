#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearActiveFlag(u8 *); /* matched callee */
extern u8 *effectQuadLeft;
extern u8 *effectQuadRight;

/* Releases both effect quad slots by clearing their in-use flag. */ void releaseEffectQuads(void) {
    clearActiveFlag(effectQuadLeft);
    clearActiveFlag(effectQuadRight);
}
