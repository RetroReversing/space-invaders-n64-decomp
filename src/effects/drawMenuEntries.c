#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    void *ptr;
} Entry;

extern Entry *menuEntries;
s32 emptyMenuDrawHook();
s32 emptyMenuPosHook();
s32 drawQuadObj();
s32 drawSliderKnob();
s32 drawColoredBox();
s32 emptyMenuEntryHook();
s32 drawMarkupText();
s32 flushReadyPrims();

/* Draws the active menu's entries in order. Type 0 is a position command, types 1 to 5 draw their value with the matching primitive (skipped when the value is 0), and type 0x63 ends the list. */
void drawMenuEntries(void) {
    Entry *entry;
    u8 finished;

    entry = menuEntries;
    finished = 0;
    emptyMenuDrawHook();
    if (entry != 0) {
        do {
            if (entry->type == 0x63) {
                finished = 1;
            } else if (entry->type == 0) {
                emptyMenuPosHook(*(s16 *)entry->ptr);
            } else if (*(s32 *)entry->ptr != 0) {
                switch (entry->type) {
                case 1:
                    drawQuadObj(*(s32 *)entry->ptr);
                    break;
                case 2:
                    drawColoredBox(*(s32 *)entry->ptr);
                    break;
                case 3:
                    emptyMenuEntryHook(*(s32 *)entry->ptr);
                    break;
                case 4:
                    drawMarkupText(*(s32 *)entry->ptr);
                    break;
                case 5:
                    drawSliderKnob(*(s32 *)entry->ptr);
                    break;
                }
            }
            entry++;
        } while (!finished);
        flushReadyPrims();
    }
}

