#include "common.h"

extern s8 menuPressKind;
extern s32 menuTimeoutTicks;
typedef struct {
    u32 cmd;
    s32 waitTicks;
} ModeEntry;

/* Mode command 0x1D: clears menuPressKind and arms the menu timeout from the entry's wait word, doubled. */
void armMenuTimeout(ModeEntry *entry) {
    menuPressKind = 0;
    menuTimeoutTicks = entry->waitTicks * 2;
}
