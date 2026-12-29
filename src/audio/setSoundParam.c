#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 soundParam;

/* Stores a value in the sound parameter word (soundParam). */ void setSoundParam(s32 value) {
    soundParam = value;
}
