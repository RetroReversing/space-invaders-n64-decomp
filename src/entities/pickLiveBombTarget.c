#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
u32 randomU32(void);

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0x72];
    u8 unk74;
    u8 pad75[0x4B];
} Slot;

extern Slot gPlayers[];

/* Picks one of the two gPlayers at random as a bomb target, falling back to the other player if the first is not alive. Stores the chosen slot in *outTarget and returns 1 if a live target was found, else 0. */ u8 pickLiveBombTarget(Slot **outTarget) {
    u32 side;

    side = randomU32() & 1;
    *outTarget = &gPlayers[side];
    if ((*outTarget)->unk0 == 0 || (*outTarget)->unk1 == 0 || (*outTarget)->unk74 == 1) {
        *outTarget = &gPlayers[0];
        if (side == 0) {
            *outTarget = &gPlayers[1];
        }
        if ((*outTarget)->unk0 == 0 || (*outTarget)->unk1 == 0 || (*outTarget)->unk74 == 1) {
            return 0;
        }
    }
    return 1;
}

