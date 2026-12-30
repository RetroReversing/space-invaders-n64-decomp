#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_8005CC60 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075F20 in Wipeout 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008ECA0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FA2C in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020038 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to handleAudioUnderrun in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800728A8 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to handleAudioUnderrun in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CD18 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to handleAudioUnderrun in ITF 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to handleAudioUnderrun in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A87C in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057960 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 getAiLength();                                /* extern */
extern s32 audioUnderrunFlag;

/* Clears audioUnderrunFlag once the AI DMA length register reports an empty buffer (length in bytes, >>2 gives samples). */ void handleAudioUnderrun(void) {
    if (((getAiLength() >> 2) == 0) && (audioUnderrunFlag == 0)) {
        audioUnderrunFlag = 0;
    }
}

