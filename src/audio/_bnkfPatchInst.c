#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80004960 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016970 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092C90 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E620 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802768A8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F610 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK _bnkfPatchSound(s32, s32, M2C_UNK);           /* extern */

/* Patches one instrument's sound references once: marks it patched and adds base to each sound's offset, then patches that sound. */ void _bnkfPatchInst(void *inst, s32 base, M2C_UNK patchCtx) {
int __repair_literal;

    s32 soundOffset;
    s32 soundIndex;
    void *soundRef;

    if (M2C_FIELD(inst, u8 *, 3) == 0) {
        soundIndex = 0;
        M2C_FIELD(inst, u8 *, 3) = 1U;
__repair_literal = 0;

        if (M2C_FIELD(inst, s16 *, 0xE) > __repair_literal) {
            soundRef = inst;
            __repair_rows: {
                soundOffset = M2C_FIELD(soundRef, s32 *, 0x10) + base;
                M2C_FIELD(soundRef, s32 *, 0x10) = soundOffset;
                _bnkfPatchSound(soundOffset, base, patchCtx);
                soundIndex += 1;
                soundRef += 4;
            }
if (soundIndex < M2C_FIELD(inst, s16 *, 0xE)) goto __repair_rows;
        }
    }
}

