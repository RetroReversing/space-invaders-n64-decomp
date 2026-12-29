#include "common.h"

s16 allocTextureEntry(void);
s16 openTextureEntry(s16, s32, s32);

/* Allocates a free texture entry and opens the asset into it; returns the slot index, or -1 if none is free or the asset fails to load. */ s16 loadTextureSlot(s32 assetId, s32 parentId) {
    s16 slot;

    slot = allocTextureEntry();
    if (slot == -1) {
        return -1;
    }
    return openTextureEntry(slot, assetId, parentId);
}
