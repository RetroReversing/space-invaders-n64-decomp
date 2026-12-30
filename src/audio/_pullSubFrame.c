#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_800391D4 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800686E4 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CD94 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021274 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028C14 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800323A4 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F14B4 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D484 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057984 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DEB4 in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019A54 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089874 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096224 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2064 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097444 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2654 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA0F4 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005D94 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073AC4 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093164 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A56A4 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045834 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E1E4 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071B04 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018754 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800362D4 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DA454 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in envMixerPullSubFrame in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 w0;
    u32 w1;
} AcmdWords;

typedef union {
    AcmdWords words;
    long long force_union_align;
} AcmdU;

typedef struct ALFilterW {
    struct ALFilterW *source;
    AcmdU *(*handler)(void *, s16 *, s32, s32, AcmdU *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilterW;

typedef struct {
    ALFilterW filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    void *ctrlList;
    void *ctrlTail;
    ALFilterW **sources;
    s32 motion;
} ALEnvMixerW;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define A_INIT 0x01
#define A_CONTINUE 0x00
#define A_LEFT 0x02
#define A_RIGHT 0x00
#define A_VOL 0x04
#define A_RATE 0x00
#define A_AUX 0x08
#define A_MAIN 0x00
#define A_SETBUFF 8
#define A_SETVOL 9
#define A_ENVMIXER 3
#define AL_MAIN_L_OUT 0x440
#define AL_MAIN_R_OUT 0x580
#define AL_AUX_L_OUT 0x6C0
#define AL_AUX_R_OUT 0x800
#define EQPOWER_LENGTH 128
#define AL_PLAYING 1

#define aEnvMixer(pkt, f, s) \
    { \
        AcmdU *_a = (AcmdU *)pkt; \
        _a->words.w0 = _SHIFTL(A_ENVMIXER, 24, 8) | _SHIFTL(f, 16, 8); \
        _a->words.w1 = (unsigned int)(s); \
    }
#define aSetBuffer(pkt, f, i, o, c) \
    { \
        AcmdU *_a = (AcmdU *)pkt; \
        _a->words.w0 = (_SHIFTL(A_SETBUFF, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
        _a->words.w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); \
    }
#define aSetVolume(pkt, f, v, t, r) \
    { \
        AcmdU *_a = (AcmdU *)pkt; \
        _a->words.w0 = (_SHIFTL(A_SETVOL, 24, 8) | _SHIFTL(f, 16, 16) | _SHIFTL(v, 0, 16)); \
        _a->words.w1 = _SHIFTL(t, 16, 16) | _SHIFTL(r, 0, 16); \
    }

extern s16 D_80096D20[];
s16 getEnvelopeRate(f64 vol, f64 tgt, s32 count, u16 *ratel);
u32 osVirtualToPhysical(void *);

/* Queues the audio commands for one envelope-mixer sub-frame: pulls the source filter, routes the output to the main and aux buffers, and on the first sub-frame sets the start volumes and rates. */
/* Queues the audio commands for one envelope-mixer sub-frame: pulls the source filter, routes the output to the main and aux buffers, and on the first sub-frame sets the start volumes and rates. */ AcmdU *_pullSubFrame(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, AcmdU *p) {
    AcmdU *ptr = p;
    ALEnvMixerW *mixer = (ALEnvMixerW *)filter;
    ALFilterW *source = mixer->filter.source;

    if (mixer->motion != AL_PLAYING || !outCount) {
        return ptr;
    }

    ptr = (*source->handler)(source, inp, outCount, sampleOffset, p);

    aSetBuffer(ptr++, A_MAIN, *inp, AL_MAIN_L_OUT + *outp, outCount << 1);
    aSetBuffer(ptr++, A_AUX, AL_MAIN_R_OUT + *outp, AL_AUX_L_OUT + *outp, AL_AUX_R_OUT + *outp);

    if (mixer->first) {
        mixer->first = 0;
        mixer->ltgt = (mixer->volume * D_80096D20[mixer->pan]) >> 15;
        mixer->lratm = getEnvelopeRate((f64)mixer->cvolL, (f64)mixer->ltgt, mixer->segEnd, &(mixer->lratl));
        mixer->rtgt = (mixer->volume * D_80096D20[EQPOWER_LENGTH - mixer->pan - 1]) >> 15;
        mixer->rratm = getEnvelopeRate((f64)mixer->cvolR, (f64)mixer->rtgt, mixer->segEnd, &(mixer->rratl));

        aSetVolume(ptr++, A_LEFT | A_VOL, mixer->cvolL, 0, 0);
        aSetVolume(ptr++, A_RIGHT | A_VOL, mixer->cvolR, 0, 0);
        aSetVolume(ptr++, A_LEFT | A_RATE, mixer->ltgt, mixer->lratm, mixer->lratl);
        aSetVolume(ptr++, A_RIGHT | A_RATE, mixer->rtgt, mixer->rratm, mixer->rratl);
        aSetVolume(ptr++, A_AUX, mixer->dryamt, 0, mixer->wetamt);
        aEnvMixer(ptr++, A_INIT | A_AUX, osVirtualToPhysical(mixer->state));
    } else {
        aEnvMixer(ptr++, A_CONTINUE | A_AUX, osVirtualToPhysical(mixer->state));
    }

    *inp += (outCount << 1);
    mixer->delta += outCount;

    return ptr;
}
