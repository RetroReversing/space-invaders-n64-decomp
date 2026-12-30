#include "decompdecomp_sync_90d711df12a71716ffb8.h"
#line 1 "func.c"
typedef struct ALParam {
    s32 next;        /* 0x00 */
    s32 delta;       /* 0x04 */
    s16 type;        /* 0x08 */
    s16 pad0A;       /* 0x0A */
    s32 data;        /* 0x0C */
    s32 moredata;    /* 0x10 */
} ALParam;

typedef struct ALFilter {
    u8 pad00[0x08];
    void (*setParam)(struct ALFilter *, s32, void *); /* 0x08 */
} ALFilter;

typedef struct ALVoice {
    u8 pad00[0x08];
    struct ALPVoice *pvoice; /* 0x08 */
    s32 pad0C;               /* 0x0C */
    u8 pad10[0x04];
    s16 state;               /* 0x14 */
    u16 priority;            /* 0x16 */
    u16 unityPitch;          /* 0x18 */
    s16 table;               /* 0x1A */
} ALVoice;

typedef struct ALPVoice {
    u8 pad00[0x08];
    ALVoice *vvoice;         /* 0x08 */
    ALFilter *channelKnob;   /* 0x0C */
    u8 pad10[0xC8];
    s32 offset;              /* 0xD8 */
} ALPVoice;

typedef struct ALVoiceConfig {
    u16 priority;            /* 0x00 */
    u16 unityPitch;          /* 0x02 */
    u8 table;                /* 0x04 */
} ALVoiceConfig;

typedef struct ALSynth {
    u8 pad00[0x1C];
    s32 paramSamples;        /* 0x1C */
} ALSynth;

ALParam *__allocParam(void);
s32 _allocatePVoice(ALSynth *, ALPVoice **, s16);

/* Starts a voice from its config and grabs a physical voice; when that voice was stolen from another note, ramps the old note's filter out and links the two voices. */ s32 setupVoice(ALSynth *synth, ALVoice *voice, ALVoiceConfig *config) {
    ALPVoice *pvoice = NULL;
    ALFilter *knob;
    ALParam *param;
    s32 stolen;

    voice->priority = config->priority;
    voice->table = config->table;
    voice->pad0C = 0;
    voice->unityPitch = config->unityPitch;
    voice->state = 0;
    voice->pvoice = NULL;
    stolen = _allocatePVoice(synth, &pvoice, config->priority);
    if (pvoice != NULL) {
        knob = pvoice->channelKnob;
        if (stolen != 0) {
            pvoice->offset = 0x200;
            pvoice->vvoice->pvoice = NULL;
            param = __allocParam();
            if (param != NULL) {
                param->delta = synth->paramSamples;
                param->type = 0xB;
                param->data = 0;
                param->moredata = pvoice->offset - 0x40;
                knob->setParam(knob, 3, param);
                param = __allocParam();
                if (param != NULL) {
                    param->delta = synth->paramSamples + pvoice->offset;
                    param->type = 0xF;
                    param->next = 0;
                    knob->setParam(knob, 3, param);
                } else {
                    ;
                }
            }
        } else {
            pvoice->offset = 0;
        }
        pvoice->vvoice = voice;
        voice->pvoice = pvoice;
    }
    return pvoice != NULL;
}

