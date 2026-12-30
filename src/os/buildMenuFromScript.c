#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *w0;
    s16 h4;
    s32 w8;
    s32 wC;
} MenuEntry;

typedef struct {
    s32 val;
} MenuSub;

typedef struct {
    u8 id;
    u8 numEntries;
    u8 numItems;
    u8 selected;
    u8 *p4;
    MenuEntry entries[8];
    MenuSub items[15];
} MenuItem;

typedef struct {
    u32 type;
    s32 a0;
    s32 a1;
    s32 a2;
    s32 a3;
    s32 a4;
} MenuCmd;

typedef struct {
    s32 pad0;
    MenuCmd *cmd;
} MenuScriptCtx;

s32 sendSchedSyncRequest(void);
s32 runMenuEntry(s32);

extern u8 D_8007F0E8;
extern s32 D_80094814;
extern u8 D_800E3690;
extern u8 D_800E5E90;
extern MenuItem *D_800E76E0[25];

/* Runs the menu command list in ctx->cmd: each command defines a menu item, adds an entry or a sub-item, or sets a value. On the end command, each menu's selected sub-item is run. */
void buildMenuFromScript(MenuScriptCtx *ctx) {
    MenuCmd *cmd;
    MenuItem *item;
    MenuItem **p;
    s32 i;
    u8 done;
    u8 idx;

    sendSchedSyncRequest();
    cmd = ctx->cmd;
    if (cmd == NULL) {
        return;
    }
    done = 0;
    for (i = 24, p = &D_800E76E0[24]; i >= 0; i--) {
        *p-- = NULL;
    }
    D_800E3690 = 0;
    D_800E5E90 = 0;
    D_8007F0E8 = 0;
    while (!done) {
        switch (cmd->type) {
        case 0:
            D_80094814 = cmd->a0;
            break;
        case 4:
            if ((u32)cmd->a0 >= D_800E3690) {
                return;
            }
            D_800E5E90 = cmd->a0;
            break;
        case 1:
            if (D_800E3690 >= 25) {
                return;
            }
            D_800E76E0[D_800E3690] = (MenuItem *)cmd->a0;
            D_800E76E0[D_800E3690]->id = D_800E3690;
            D_800E76E0[D_800E3690]->numEntries = 0;
            D_800E76E0[D_800E3690]->numItems = 0;
            D_800E76E0[D_800E3690]->p4 = (u8 *)cmd->a1;
            if (D_800E76E0[D_800E3690]->p4 != NULL) {
                D_800E76E0[D_800E3690]->selected = *D_800E76E0[D_800E3690]->p4;
            } else {
                D_800E76E0[D_800E3690]->selected = 0;
            }
            D_800E3690++;
            break;
        case 2:
            item = (MenuItem *)cmd->a0;
            if (item->numEntries >= 8) {
                return;
            }
            item->entries[item->numEntries].w0 = (void *)cmd->a1;
            item->entries[item->numEntries].h4 = (s16)cmd->a2;
            item->entries[item->numEntries].w8 = cmd->a3;
            item->entries[item->numEntries].wC = cmd->a4;
            item->numEntries++;
            break;
        case 3:
            item = (MenuItem *)cmd->a0;
            goto add_item;
        case 7:
            item = (MenuItem *)cmd->a0;
            if (!((s32 (*)(void))cmd->a2)()) {
                break;
            }
        add_item:
            if (item->numItems >= 15) {
                return;
            }
            item->items[item->numItems].val = cmd->a1;
            item->numItems++;
            break;
        case 6:
            D_8007F0E8 = cmd->a0;
            break;
        case 99:
            for (i = 0; i < D_800E3690; i++) {
                item = D_800E76E0[i];
                if (item->selected > item->numItems) {
                    idx = item->numItems - 1;
                } else {
                    idx = item->selected;
                }
                runMenuEntry(item->items[idx].val);
            }
            done = 1;
            break;
        }
        cmd++;
    }
}

