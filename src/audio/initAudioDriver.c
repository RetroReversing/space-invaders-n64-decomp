#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 base;
    s32 cur;
    s32 len;
    s32 count;
} ALHeap;

typedef struct {
    s32 maxVVoices;
    s32 maxPVoices;
    s32 maxUpdates;
    s32 auxBus;
    void *dmaproc;
    ALHeap *heap;
    s32 outputRate;
    u8 fxType;
} ALSynConfig;

typedef struct {
    s32 maxEvents;
    s32 maxSounds;
    ALHeap *heap;
} ALSndpConfig;

typedef struct ALLink {
    struct ALLink *next;
    struct ALLink *prev;
} ALLink;

typedef struct {
    ALLink node;
    char pad8[0x8];
    s32 unk10;
} AudioListNode;

typedef struct {
    s32 heapSize;
    u16 outputRate;
    u8 fxType;
} AudioInitParams;

typedef struct {
    void *m0;
    char pad4[0x4];
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    s32 m24;
    void *m28;
    s32 m2C;
    void *m30;
    char pad34[0x4];
    void *m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
    char pad50[0x8];
    s32 m58;
    s32 m5C;
    char pad60[0x8];
    s16 m68;
    char pad6A[0x2];
    void *m6C;
} AudioTask;

extern ALHeap D_800C0218;
extern ALSynConfig D_800ABEF8;
extern ALSndpConfig D_800ABF1C;
extern s32 soundParam;
extern u8 romCacheInitFlag;
void alHeapInit(ALHeap *hp, s32 base, s32 len);
void alInit(void *g, ALSynConfig *c);
void osCreateMesgQueue(void *mq, void *msg, s32 count);
void *alHeapDBAlloc(void *file, s32 line, ALHeap *hp, s32 num, s32 size);
void alLink(ALLink *element, ALLink *after);
void alSndpNew(void *sndp, ALSndpConfig *c);
s32 heapAlloc(s32 size, s32 align);
s32 osAiSetFrequency(u32 freq);

extern char D_80069770[];
extern char D_80069840[];
extern char D_8006CEF0[];
extern s32 audioFrameCount;
extern s8 audioEnabled;
extern s8 sndAllocating;
extern void *D_8006E130;
extern void *D_8006E134;
extern s32 D_8006E138;
extern void *D_8006E13C;
extern char D_80097D40[];
extern void *D_800AB3B0;
extern void *D_800AB3B4;
extern AudioTask *audioBufRing[3];
extern char audioMsgQueue[];
extern char D_800AB3E0[];
extern s32 romCacheBlocks;
extern ALLink D_800AB414;
extern AudioListNode D_800AB420[48];
extern s32 D_800AB7D0;
extern u32 D_800AB7D4;
extern s32 D_800AB7D8;
extern char dmaMsgQueue[];
extern char D_800ABDF8[];
extern char sndpDriver[];
extern char D_800ABF84[];
extern s32 D_800AC780;
extern char D_800E6F00[];
extern s32 initRomCache;

/* One-time audio setup: records the init params, creates the message queues, sets up the
 * synth (voices, output rate, fx) and sequencer, builds the free list of 48 event nodes,
 * allocates the DMA/task buffers from the heap and clears the audio state. Returns 0. */
s32 initAudioDriver(AudioInitParams *params) {
    f32 framesPerTick;
    u32 i;
    s32 heapBase;
    s32 outRate;
    s32 frameBytes;
    s32 size;
    ALLink *prev;
    ALLink *cur;
    void *ptr;
    u32 offset;

    D_8006E13C = params;
    romCacheInitFlag = 0;
    audioFrameCount = 0;
    osCreateMesgQueue(audioMsgQueue, D_800AB3E0, 8);
    osCreateMesgQueue(dmaMsgQueue, D_800ABDF8, 0x40);
    heapBase = (heapAlloc(params->heapSize + 0x10, 0) + 0xF) & ~0xF;
    D_800AC780 = heapBase;
    alHeapInit(&D_800C0218, heapBase, params->heapSize);
    outRate = osAiSetFrequency(params->outputRate);
    framesPerTick = (f32) outRate / 60.0f;
    D_800ABEF8.outputRate = outRate;
    soundParam = 0x3C;
    D_800AB7D4 = (u32) framesPerTick;
    if ((f32) D_800AB7D4 < framesPerTick) {
        D_800AB7D4 = D_800AB7D4 + 1;
    }

    D_800ABEF8.maxVVoices = 0x80;
    D_800ABEF8.maxPVoices = 0x18;
    D_800ABEF8.maxUpdates = 0xC0;
    D_800ABEF8.dmaproc = &initRomCache;
    frameBytes = (D_800AB7D4 + 0xF) & ~0xF;
    D_800AB7D4 = frameBytes;
    D_800AB7D0 = frameBytes - 0x10;
    D_800AB7D8 = frameBytes + 0x60;
    D_800ABEF8.fxType = params->fxType;
    D_800ABEF8.heap = &D_800C0218;
    alInit(D_800E6F00, &D_800ABEF8);

    D_800ABF1C.maxEvents = 0x80;
    D_800ABF1C.maxSounds = 0x100;
    D_800ABF1C.heap = &D_800C0218;
    alSndpNew(sndpDriver, &D_800ABF1C);

    D_800AB414.next = NULL;
    romCacheBlocks = 0;
    prev = (ALLink *) ((s8 *) &D_800AB414 - 4);
    cur = (ALLink *) ((s8 *) &D_800AB414 + 0x10);
    for (i = 0; i < 47; i++) {
        alLink(cur, prev);
        D_800AB420[i].node.next = alHeapDBAlloc(0, 0, &D_800C0218, 1, 0x400);
        prev = (ALLink *) ((s8 *) prev + 0x14);
        cur = (ALLink *) ((s8 *) cur + 0x14);
    }
    D_800AB420[i].node.next = alHeapDBAlloc(0, 0, &D_800C0218, 1, 0x400);

    D_800AB3B0 = alHeapDBAlloc(0, 0, &D_800C0218, 1, 0x8000);
    D_800AB3B4 = alHeapDBAlloc(0, 0, &D_800C0218, 1, 0x8000);
    for (i = 0; i < 3; i++) {
        AudioTask *t;
        audioBufRing[i] = alHeapDBAlloc(0, 0, &D_800C0218, 1, 0x88);
        audioBufRing[i]->m0 = alHeapDBAlloc(0, 0, &D_800C0218, 1, D_800AB7D8 * 4);
        audioBufRing[i]->m68 = 2;
        audioBufRing[i]->m6C = audioBufRing[i];
        t = audioBufRing[i];
        t->m8 = 0;
        t->m10 = 2;
        t->m18 = audioMsgQueue;
        t->m20 = 2;
        t->m24 = 0;
        t->m28 = D_80069770;
        t->m2C = (s32) (D_80069840 - D_80069770);
        t->m30 = D_8006CEF0;
        t->m38 = D_80097D40;
        t->m3C = 0x800;
        t->m40 = 0;
        t->m44 = 0;
        t->m48 = 0;
        t->m4C = 0;
        t->m58 = 0;
        t->m5C = 0;
    }

    size = (params->heapSize - (D_800C0218.cur - D_800C0218.base)) - 0x40;
    D_8006E138 = size;
    ptr = alHeapDBAlloc(0, 0, &D_800C0218, 1, size);
    D_8006E130 = ptr;
    D_8006E134 = ptr;

    for (offset = 0; offset < 0x800; offset += 0x10) {
        *(s16 *) (D_800ABF84 + offset) = 0;
    }

    audioEnabled = 1;
    sndAllocating = 0;
    return 0;
}

