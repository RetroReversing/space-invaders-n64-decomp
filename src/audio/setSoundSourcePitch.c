#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0[4];
    s32 unk4;
    u8 unk8[0x14];
    u16 unk1C;
    s16 unk1E;
    u8 unk20[4];
} SoundSource;

s32 sndAssert();
s32 setNotePitch();
extern u8 zsndSourceInitialized;
extern SoundSource sndSources[];

/* Stores a pitch offset in cents on a sound source and re-applies it, adding the source's base offset, to its voice. */ void setSoundSourcePitch(u16 handle, s16 pitchCents) {
    SoundSource *source;

    if (zsndSourceInitialized == 0) {
        sndAssert("fzsndSourceInitialized", "zsndsrc.c", 0x137);
    }
    if (handle == 0xFFFF) {
        sndAssert("handle != kzsndSourceInvalid", "zsndsrc.c", 0x138);
    }
    source = &sndSources[handle];
    source->unk1E = pitchCents;
    setNotePitch(source->unk4, (s16)(pitchCents + source->unk1C));
}

