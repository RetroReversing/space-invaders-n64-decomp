#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjXY(void *, u16, u16);
void setTextString(s32, u8 *);
char *strcpy(char *, const char *);
s32 sprintf(char *, const char *, ...);
extern s8 *livesNumBuf;
extern s32 livesTextObj;
extern u8 soundsDisabled;

/* Updates the lives counter text: draws the "LIVES n" label when soundsDisabled is set, otherwise writes the bare count and positions it according to how many digits it has. */ void updateLivesDisplay(u32 lives) {
    u8 labelBuf[0x10];
    u8 numBuf[0x10];
    s16 textX;

    if (soundsDisabled == 1) {
        sprintf((char *)labelBuf, "LIVES %d", lives);
        {
            s32 *p = &livesTextObj;
            if (*p != 0) {
                setTextString(*p, labelBuf);
                setObjXY((void *)*p, -0x6E, 0x190);
            }
        }
    } else {
        sprintf((char *)numBuf, "%d", lives);
        if (lives < 0xAU) {
            textX = 8;
        } else {
            textX = 1;
            if (lives < 0x14U) {
                textX = 3;
            }
        }
        if (livesNumBuf != NULL) {
            strcpy((char *)livesNumBuf, (char *)numBuf);
        }
        if (livesTextObj != 0) {
            setTextString(livesTextObj, numBuf);
            setObjXY((void *)livesTextObj, textX, 0xE);
        }
    }
}

