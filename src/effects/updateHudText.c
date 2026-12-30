#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 textFontAlt;
extern u8 soundsDisabled;
extern s32 D_800E43B0;
void setObjXY(void *, u16, u16);
void setTextString(s32, s32);
s32 parseDecimalString(u8 *);
s32 spawnTextBox(s32, void *, void *, s32, s32, s32);
/* HUD text slots, 0x1C bytes apart: x,y at hudTextPos, text source pointer at hudTextSource, object handle at hudTextSlots. */
extern char hudTextPos[];
extern char hudTextSource[];
extern char hudTextSlots[];
extern u8 *livesNumBuf;
extern void *livesTextObj;
extern u8 *hudNumberStr;
extern void *hudNumberSlot;

/* Refreshes one HUD text slot. A slot with a text source gets its text object created on first use; the score slots (0x12 and 0x13) are then moved so the number stays right-aligned for its digit count. Slots that already have an object just get their text updated. */
void updateHudText(s32 index) {
    s32 recordOffset;
    s32 text;
    s32 handle;
    s32 digitCount;
    s32 x;

    recordOffset = ((index << 3) - index) << 2;
    text = *(s32 *)((s8 *)hudTextSource + recordOffset);
    if (text != 0) {
        if (soundsDisabled == 1) {
            if (*(s32 *)((s8 *)hudTextSlots + recordOffset) == 0) {
                *(s32 *)((s8 *)hudTextSlots + recordOffset) = spawnTextBox(D_800E43B0, recordOffset + (s8 *)&hudTextPos, recordOffset + ((s8 *)hudTextPos + 2), text, 0, 0);
            }
        } else {
            handle = *(s32 *)((s8 *)hudTextSlots + recordOffset);
            if (handle == 0) {
                *(s32 *)((s8 *)hudTextSlots + recordOffset) = spawnTextBox(textFontAlt, recordOffset + (s8 *)&hudTextPos, recordOffset + ((s8 *)hudTextPos + 2), text, 0, 0);
                if (index == 0x12) {
                    digitCount = parseDecimalString(livesNumBuf);
                    x = -8;
                    if (digitCount >= 0xA) {
                        x = -0xD;
                    }
                    if ((digitCount == 1) || ((u32)(digitCount - 0xA) < 0xAU)) {
                        x += 4;
                    }
                    setObjXY(livesTextObj, (x + 0x14) & 0xFFFF, 0xE);
                } else if (index == 0x13) {
                    digitCount = parseDecimalString(hudNumberStr);
                    x = -(digitCount >= 0xA) & ~4;
                    if ((digitCount == 1) || ((u32)(digitCount - 0xA) < 0xAU)) {
                        x += 4;
                    }
                    setObjXY(hudNumberSlot, (x + 0x14) & 0xFFFF, 0xE);
                }
            } else {
                setTextString(handle, text);
            }
        }
    }
}

