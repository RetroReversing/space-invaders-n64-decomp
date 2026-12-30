#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 textDash[];
typedef struct { s32 *unk0; u8 **unk4; s32 unk8; } UnkEntry;
void setTextString(s32, u8 *);
u8 appendTextChar(u8 *, u8);
void soundCommand(s32, s32, s32, s32, s32);
void copyRecordText(s32, u8 *);

/* Moves the text cursor on by one character, stepping to the next text entry when the current one ends; plays the typing sound when playSound is set. */ void advanceTextCursor(UnkEntry *entries, s32 *charIndex, s32 *entryIndex, u8 playSound) {
    u8 sp18[0x40];
    s32 *p;
    s32 v0;
    u8 *data;

    p = entries[*entryIndex].unk0;
    if (p != NULL) {
        v0 = *p;
        data = *entries[*entryIndex].unk4;
        if (playSound != 0) {
            soundCommand(0xC08, 0, 0, 0, 0);
        }
        copyRecordText(v0, sp18);
        if (appendTextChar(sp18, data[*charIndex]) == 1) {
            (*entryIndex)++;
            *charIndex = 0;
            p = entries[*entryIndex].unk0;
            if (p != NULL) {
                setTextString(*p, textDash);
            }
        } else {
            (*charIndex)++;
        }
        setTextString(v0, sp18);
    }
}

