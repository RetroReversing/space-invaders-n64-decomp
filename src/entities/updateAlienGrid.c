#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[0x7];
    s32 unk1C;
    u8 pad20[0x38];
    void (*unk58)(void *);
    void (*unk5C)(void *);
    void (*unk60)(void *);
} Obj;

typedef struct {
    s32 unk0;
    u8 pad4[0x74];
    s32 unk78;
    u8 pad7C[0x9];
    s8 unk85;
    u8 pad86[0x3A];
} Entry;

void updateHomingObj(void *);
void alienTryFire(void *, s32, s32);
void handleCollisionEvent(s32, void *);
s32 findObjectHit(s32, void *);
void updateActiveFleets(void);
extern u8 soundsDisabled;
extern u8 alienCols;
extern Entry gPlayers[];
extern u8 alienRows;
extern Obj ***alienGrid;

/* Runs each live alien in the grid once per frame: fire check, its update and draw callbacks, and collision handling. */ void updateAlienGrid(void) {
    s32 row;
    s32 col;
    s32 slot;
    Obj *alien;
    s32 hitResult;

    for (row = 0; row < alienRows; row++) {
        for (col = 0; col < alienCols; col++) {
            alien = alienGrid[row][col];
            if (alien == NULL) {
                continue;
            }
            alien->unk1C++;
            alienTryFire(alien, col, row);
            if ((u32)(alien->unk14 - 9) >= 9U) {
                continue;
            }
            if (alien->unk58 != NULL) {
                alien->unk58(alien);
            }
            if (alien->unk5C != NULL) {
                alien->unk5C(alien);
            }
            if (alien->unk14 != 0x11) {
                if (alien->unk60 != NULL) {
                    alien->unk60(alien);
                }
            } else {
                updateHomingObj(alien);
                for (slot = 0; slot < 4; slot++) {
                    Entry *entry = &gPlayers[slot];
                    if ((entry->unk0 & 0xFFFF0000) == 0x01010000) {
                        if (soundsDisabled == 1 && entry->unk85 < 0) {
                            continue;
                        }
                        if (entry->unk78 == 1) {
                            updateActiveFleets();
                        }
                    }
                }
            }
            hitResult = findObjectHit(0x604, alien);
            if (hitResult != 0) {
                handleCollisionEvent(hitResult, alien);
            }
        }
    }
}

