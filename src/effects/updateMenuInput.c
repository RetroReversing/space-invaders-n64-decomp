#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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

M2C_UNK soundCommand(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_8004AAC8(M2C_UNK, s32, M2C_UNK);           /* extern */
M2C_UNK moveHiScoreCursor(M2C_UNK);                     /* extern */
M2C_UNK cycleHiScoreChar(M2C_UNK);                     /* extern */
M2C_UNK drawMenuEntries();                            /* extern */
M2C_UNK runMenuEntry(s32);                         /* extern */
extern s16 D_80070172;
extern s8 D_80070176;
extern u8 D_80070178;
extern u8 stageRequestFlags;
extern u8 *activeModeTable;
extern u8 *activeModeTableTimer;
extern s32 D_80094814;
extern s32 D_800DA150;
extern u8 D_800E5E90;
extern void *menuItems[];

/* One menu entry: the input bit that selects it, what it does, the value or
   target it uses, and the sound it plays. */
typedef struct {
    s32 inputCode;
    u16 action;
    u16 unk6;
    u8 *target;
    s32 sfx;
} MenuEntry;

/* A menu page: entry list, entry count, visible row count, cursor row, and a
   pointer to the value the cursor writes to. */
typedef struct {
    u8 unk0;
    u8 itemCount;
    u8 rowCount;
    u8 cursor;
    u8 *valuePtr;
    MenuEntry entries[8];
    s32 rowIds[1];
} Menu;

/* Runs one frame of menu input for the current page: moves the cursor, plays the
   sound for each pressed entry, and performs its action. Returns 1 when an entry
   leaves the menu (action 0 or 14), otherwise 0. */
s32 updateMenuInput(void *inputState) {
    Menu *menu;
    s32 i;
    u8 pressed;
    u8 idx;

    runMenuEntry(D_80094814);
    menu = menuItems[D_800E5E90];
    idx = (menu->cursor > menu->rowCount) ? (menu->rowCount - 1) : menu->cursor;
    runMenuEntry(((Menu *)((u8 *)menu + (idx << 2)))->rowIds[0]);
    drawMenuEntries();
    if (M2C_FIELD(inputState, s32 *, 4) != 1) {
        D_80070172 = 0x898;
    }
    for (i = 0; i < menu->itemCount; i++) {
        pressed = 0;
        if (stageRequestFlags & 1) {
            pressed = func_8004AAC8(0, menu->entries[i].inputCode, 0) & 1;
        }
        if ((stageRequestFlags & 2) && (func_8004AAC8(1, menu->entries[i].inputCode, 0) & 1)) {
            pressed = 1;
        }
        if (pressed) {
            D_800DA150 = 0x708;
            if (menu->entries[i].sfx != 0) {
                soundCommand(menu->entries[i].sfx, 0, 0, 0, 0);
            }
            D_80070172 = 0x898;
            switch (menu->entries[i].action) {
            case 14:
                if (D_80070178 != 0) {
                    D_80070176 = 1;
                }
                /* fallthrough */
            case 0:
                activeModeTableTimer = menu->entries[i].target;
                return 1;
            case 1:
                activeModeTable = menu->entries[i].target;
                return 0;
            case 2:
                D_800E5E90 = *menu->entries[i].target;
                break;
            case 3:
                if (menu->cursor != 0) {
                    menu->cursor--;
                } else {
                    menu->cursor = menu->rowCount - 1;
                }
                *menu->valuePtr = menu->cursor;
                break;
            case 4:
                if (menu->cursor == menu->rowCount - 1) {
                    menu->cursor = 0;
                } else {
                    menu->cursor++;
                }
                *menu->valuePtr = menu->cursor;
                break;
            case 9:
                if (*menu->valuePtr != 0) {
                    *menu->valuePtr -= 10;
                }
                break;
            case 8:
                if (*menu->valuePtr < 250) {
                    *menu->valuePtr += 10;
                }
                break;
            case 10:
                cycleHiScoreChar(1);
                break;
            case 11:
                cycleHiScoreChar(0);
                break;
            case 12:
                moveHiScoreCursor(1);
                break;
            case 13:
                moveHiScoreCursor(0);
                break;
            }
        }
    }
    return 0;
}
