#include "common.h"

void setSpriteSize();

/* Reads a sprite-size record (object pointer, width, height) and passes its fields to setSpriteSize. */ void applySpriteSizeRecord(void *rec) {
    setSpriteSize(**(s32 ***)((s8 *)rec + 4), *(u16 *)((s8 *)rec + 0xA), *(u16 *)((s8 *)rec + 0xE));
}
