#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 aliveAlienCount;
s32 clearEntryInUse();
s32 resetAlienState();
s32 destroyAlien();
s32 freeFleetSlots();
s32 freeGameMemory();
extern u8 alienGridActive;
extern u8 alienCols;
extern u8 alienRows;
extern s32 alienGrid;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x60];
    s32 m68;
} Rec_func_8001BD34_temp_s0;

/* When the alien grid is active, destroys every alien still in it, decrements aliveAlienCount for each, frees the grid rows and resets the grid dimensions to zero. */ void clearAlienGrid(void) {
    s32 col;
    s32 row;
    void *alien;

    aliveAlienCount = 0;
    if (alienGridActive != 0) {
        for (row = 0; row < alienRows; row++) {
            for (col = 0; col < alienCols; col++) {
                alien = *(s32 *)((col * 4) + *(s32 *)((row * 4) + alienGrid));
                if (alien != NULL) {
                    (((Rec_func_8001BD34_temp_s0 *) alien)->m68) = 0;
                    destroyAlien(alien);
                    aliveAlienCount -= 1;
                    clearEntryInUse((((Rec_func_8001BD34_temp_s0 *) alien)->m4));
                }
            }
        }
        freeFleetSlots();
        for (row = 0; row < alienRows; row++) {
            freeGameMemory(*(s32 *)((row * 4) + alienGrid));
        }
        freeGameMemory(alienGrid);
        resetAlienState();
        alienGridActive = 0;
        alienCols = 0;
        alienRows = 0;
    }
}

