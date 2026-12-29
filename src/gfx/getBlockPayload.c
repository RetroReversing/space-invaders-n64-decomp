#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the address 0x20 bytes past the start of a block (its payload). */ s32 getBlockPayload(s32 block) {
    return block + 0x20;
}
