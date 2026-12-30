#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setTextString(s32, char *);
char *strcat(char *, char *);
char *strcpy(char *, char *);
s32 sprintf(char *, char *, ...);

typedef struct {
    s32 score;     /* 0x00 */
    u8 unk4[4];    /* 0x04 */
    u8 level;      /* 0x08 */
    u8 lives;      /* 0x09 */
    u8 isSpecial;  /* 0x0A */
    u8 pad[0x34 - 0x0B];
} SaveSlot;

extern SaveSlot saveSlots[4];
extern char *worldNames[];
extern char nulChar;
extern char slotLine1[4][0x20];
extern char slotLine2[4][0x20];

extern s32 slot0TopText;
extern s32 slot0BottomText;
extern s32 slot1TopText;
extern s32 slot1BottomText;
extern s32 slot2TopText;
extern s32 slot2BottomText;
extern s32 slot3TopText;
extern s32 slot3BottomText;

/* Rebuilds the two text lines for each save slot (world and stage, score and lives, or "-- EMPTY --") and pushes them to the slot text objects. */
s32 updateSaveSlotText(void) {
    char numBuf[0x20];
    s32 slot;
    s32 offset = 0;
    char *bottomLine;

    slot = 0;
    bottomLine = slotLine2[0];
    for (; slot < 4; slot++) {
        u8 level = saveSlots[slot].level;
        s32 score = saveSlots[slot].score;
        s32 lives = saveSlots[slot].lives;
        s32 stage = ((level - 1) % 10) + 1;
        s32 world = (level - 1) / 10;
        char *topLine = (char *)slotLine1 + offset;

        sprintf(topLine, "%d: ", slot + 1);
        bottomLine[0] = nulChar;
        if (saveSlots[slot].level == 0xFF) {
            strcat(topLine, "-- EMPTY --");
        } else {
            strcat(topLine, worldNames[world]);
            if (saveSlots[slot].isSpecial == 0) {
                strcat(topLine, " LEVEL ");
                sprintf(numBuf, "%d", stage);
                strcat(topLine, numBuf);
            } else if (stage == 10) {
                strcat(topLine, " BOSS LEVEL");
            } else {
                strcat(topLine, " UFO LEVEL");
            }
            do { sprintf(numBuf, "%d", score); } while (0);
            strcpy(bottomLine, numBuf);
            strcat(bottomLine, " POINTS, ");
            do { sprintf(numBuf, "%d", lives); } while (0);
            strcat(bottomLine, numBuf);
            strcat(bottomLine, " LIVES");
        }
        bottomLine += 0x20;
        offset += 0x20;
    }

    setTextString(slot0TopText, slotLine1[0]);
    setTextString(slot0BottomText, slotLine2[0]);
    setTextString(slot1TopText, slotLine1[1]);
    setTextString(slot1BottomText, slotLine2[1]);
    setTextString(slot2TopText, slotLine1[2]);
    setTextString(slot2BottomText, slotLine2[2]);
    setTextString(slot3TopText, slotLine1[3]);
    setTextString(slot3BottomText, slotLine2[3]);
    return 1;
}

