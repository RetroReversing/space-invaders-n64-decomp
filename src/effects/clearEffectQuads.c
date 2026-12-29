#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearActiveFlag(u8 *); /* matched callee */
extern u8 *effectQuadLeft;
extern u8 *effectQuadRight;

/* Clears the in-use flag on both effect quads (left and right). */ void clearEffectQuads(void) {
    clearActiveFlag(effectQuadLeft);
    clearActiveFlag(effectQuadRight);
}
