#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void releaseEffect(void *);
void destroyAlien(void *);
void soundCommand(s32, s32, s32, s32, s32);
extern u8 soundsDisabled;

/* Plays the sound for the alien's kind (and clears its attached object if it is a type-3 item), then destroys the alien. */ void explodeAlien(void *alien) {
    void *attached;

    switch (*(u8 *)((s8 *)alien + 0x15)) {
    case 0:
    case 1:
    case 2:
    case 3:
        soundCommand(0xBBF, 0, soundsDisabled == 0, 0, 0);
        break;
    case 4:
        if (soundsDisabled == 0) {
            soundCommand(0xBBB, 0, 0, 0, 0);
        } else {
            soundCommand(0xBBF, 0, 1, 0, 0);
        }
        break;
    case 5:
        soundCommand(0xBBF, 0, 2, 0, 0);
        break;
    case 6:
        soundCommand(0xBBF, 0, 5, 0, 0);
        attached = *(void **)((s8 *)alien + 0x94);
        if ((attached != NULL) && (*(u8 *)((s8 *)attached + 1) == 3)) {
            releaseEffect(attached);
            *(void **)((s8 *)alien + 0x94) = NULL;
            if (*(s32 *)((s8 *)alien + 0x18) != -1) {
                soundCommand(0xBBE, *(s32 *)((s8 *)alien + 0x18), 0, 0, 0);
            }
        }
        break;
    case 7:
        soundCommand(0xBBF, 0, 4, 0, 0);
        break;
    case 8:
        soundCommand(0xBBF, 0, 3, 0, 0);
        break;
    case 9:
        soundCommand(0xBBF, 0, 2, 0, 0);
        break;
    case 11:
        soundCommand(0xBBF, 0, 0, 0, 0);
        break;
    case 12:
        soundCommand(0xBBF, 0, 5, 0, 0);
        break;
    default:
        soundCommand(0xBBF, 0, 1, 0, 0);
        break;
    }
    destroyAlien(alien);
}

