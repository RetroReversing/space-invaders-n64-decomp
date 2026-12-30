#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* fitted from the matched look-alike clearMovingObjs (81% similar) by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void disableObj(void *); /* matched callee */
M2C_UNK releaseSpriteObj(void *);                      /* extern */
extern M2C_UNK gPlayers;
extern s8 cornerObjsSpawned;

/* For each of the 4 player slots that is in use, disables the player's object and releases its five sprite objects. */ void releasePlayerObjects(void) {
    M2C_UNK *player;
    s32 i;

    i = 0;
    player = &gPlayers;
    __repair_rows: {
        i += 1;
        if (M2C_FIELD(player, u8 *, 0) != 0) {
            disableObj(M2C_FIELD(player, M2C_UNK **, 4));
            releaseSpriteObj(M2C_FIELD(player, M2C_UNK **, 156));
releaseSpriteObj(M2C_FIELD(player, M2C_UNK **, 160));
releaseSpriteObj(M2C_FIELD(player, M2C_UNK **, 148));
releaseSpriteObj(M2C_FIELD(player, M2C_UNK **, 152));
releaseSpriteObj(M2C_FIELD(player, M2C_UNK **, 144));

        }
        player += 0x30;
    }
if (i < 4) goto __repair_rows;

}

