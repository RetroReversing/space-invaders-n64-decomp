#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct ModeCmdPakWatch {
    u32 cmd;
    s32 target;
    s32 targetArg;
} ModeCmdPakWatch;

extern s8 pakRemoveWatch;
extern s32 pakRemoveArg0;
extern s32 pakRemoveArg1;

/* Mode command 0x79: arms the controller-pak removal watch and saves the mode entry to jump to when the pak is pulled. */
void armPakRemoveWatch(ModeCmdPakWatch *entry) {
    pakRemoveWatch = 1;
    pakRemoveArg0 = entry->target;
    pakRemoveArg1 = entry->targetArg;
}

