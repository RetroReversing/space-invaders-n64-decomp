#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u16 flags;
    u16 unk2;
    s32 unk4;
    s32 unk8;
    Vec3f pos;
    s32 distSq;
    s16 unk1C;
    s16 unk1E;
    u8 unk20;
    u8 vol;
    u8 pad22[2];
} ZsndSource;

extern u8 zsndSourceInitialized;
extern s32 sndSourceCursor;
extern ZsndSource sndSources[16];
extern void sndAssert(const char *, const char *, s32);
extern s32 playSoundOnSource(u16, s32);
extern void updateSoundSource(u16, Vec3f *);

/* Claims the next free sound source slot from the 16-entry ring, stores its flags and position, and returns its handle, or 0xFFFF if none is free or setup fails. */
u16 allocSoundSource(s32 param, Vec3f *pos, u16 flags) {
    ZsndSource *source;
    s32 slot;
    u16 handle;

    if (!zsndSourceInitialized) {
        sndAssert("fzsndSourceInitialized", "zsndsrc.c", 0x96);
    }

    source = NULL;
    slot = sndSourceCursor;
    do {
        if (!(sndSources[slot].flags & 0x8000)) {
            source = &sndSources[slot];
            source->flags = (flags & 0xBFFF) | 0x8000;
            sndSourceCursor = slot + 1;
            if (sndSourceCursor == 16) {
                sndSourceCursor = 0;
            }
            break;
        }
        slot++;
        if (slot == 16) {
            slot = 0;
        }
    } while (slot == sndSourceCursor);

    if (source == NULL) {
        return 0xFFFF;
    }

    source->unk4 = -1;
    handle = slot;
    if (playSoundOnSource(handle, param) != 0) {
        source->flags = 0;
        return 0xFFFF;
    }

    source->pos.x = pos->x;
    source->pos.y = pos->y;
    source->pos.z = pos->z;
    source->distSq = (s32) pos->x * (s32) pos->x + (s32) pos->y * (s32) pos->y + (s32) pos->z * (s32) pos->z;
    source->unk1E = 0;
    source->vol = 0x7F;
    updateSoundSource(handle, pos);
    return handle;
}
