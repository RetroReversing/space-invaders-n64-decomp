#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 setInterruptsEnabled(s32);
extern s32 nuScClientList;

/* Unlinks client from nuScClientList with interrupts disabled, then restores the previous interrupt state. */ void nuScRemoveClient(s32 *client) {
    s32 *cur;
    s32 *prev;
    s32 savedIntr;

    cur = *(s32 **)&nuScClientList;
    prev = NULL;
    savedIntr = setInterruptsEnabled(1);
    while (cur != NULL) {
        if (client == cur) {
            if (prev != NULL) {
                *prev = *cur;
            } else {
                *(s32 **)&nuScClientList = (s32 *)*cur;
            }
            break;
        }
        prev = cur;
        cur = (s32 *)*cur;
    }
    setInterruptsEnabled(savedIntr);
}

