#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct GfxTask {
    struct GfxTask *next;   /* 0x00 */
    u8 pad04[0x0C];         /* 0x04 */
    void *unk10;            /* 0x10 */
    u8 pad14[0x04];         /* 0x14 */
    s32 unk18;              /* 0x18 */
    s32 unk1C;              /* 0x1C */
    void *unk20;            /* 0x20 */
    s32 unk24;              /* 0x24 */
    u8 pad28[0x04];         /* 0x28 */
    s32 unk2C;              /* 0x2C */
    u8 pad30[0x04];         /* 0x30 */
    s32 unk34;              /* 0x34 */
    void *unk38;            /* 0x38 */
    s32 unk3C;              /* 0x3C */
    s32 unk40;              /* 0x40 */
    s32 unk44;              /* 0x44 */
    u8 pad48[0x08];         /* 0x48 */
    void *unk50;            /* 0x50 */
    s32 unk54;              /* 0x54 */
    u8 pad58[0x08];         /* 0x58 */
} GfxTask;

extern void blankVideoOutput(void);
extern void gfxTaskMgr(void);
extern void *heapAlloc(s32, s32);
extern s32 osCreateThread(void *, s32, void (*)(void), s32, void *, s32);
extern s32 osStartThread(void *);

extern s16 D_8009E61C;
extern s16 D_8009E61E;
extern s32 gfxTasksInFlight;
extern s8 D_800B9C52;
extern s32 gfxThread;
extern s32 gfxThreadStack;
extern s32 gfxTaskQueue;
extern char D_80069770[];
extern char D_80069840[];
extern s32 gHeapReserve0;
extern s32 gHeapReserve1;
extern void *gfxCmdBuffer;
extern void *gfxDataBuffer;
extern GfxTask gfxTaskPool[10];
extern GfxTask D_8009E2B0[10];
extern GfxTask *freeLoadRequest;
extern GfxTask *D_8009E5B0;

/* Starts the graphics thread and sets up the ring of ten GfxTask entries with their command and data buffers. */ void initGfxTaskPool(void) {
    u32 taskIndex;

    D_8009E61C = 16;
    D_8009E61E = 4;
    gfxTasksInFlight = 0;
    D_800B9C52 = 0;
    blankVideoOutput();

    osCreateThread(&gfxThread, 0x47465874, gfxTaskMgr, 0, &gfxThreadStack, 0x3C);
    osStartThread(&gfxThread);
    gfxCmdBuffer = heapAlloc(0xC00, 0);
    gfxDataBuffer = heapAlloc(0x400, 0);

    for (taskIndex = 0; taskIndex < 10U; taskIndex++) {
        gfxTaskPool[taskIndex].next = &D_8009E2B0[taskIndex];
        gfxTaskPool[taskIndex].unk10 = &gfxTaskQueue;
        gfxTaskPool[taskIndex].unk18 = 1;
        gfxTaskPool[taskIndex].unk1C = 4;
        gfxTaskPool[taskIndex].unk20 = D_80069770;
        gfxTaskPool[taskIndex].unk24 = D_80069840 - D_80069770;
        gfxTaskPool[taskIndex].unk2C = 0x1000;
        gfxTaskPool[taskIndex].unk34 = 0x800;
        gfxTaskPool[taskIndex].unk38 = gfxDataBuffer;
        gfxTaskPool[taskIndex].unk3C = 0x400;
        gfxTaskPool[taskIndex].unk40 = gHeapReserve0;
        gfxTaskPool[taskIndex].unk44 = gHeapReserve0 + gHeapReserve1;
        gfxTaskPool[taskIndex].unk50 = gfxCmdBuffer;
        gfxTaskPool[taskIndex].unk54 = 0xC00;
    }

    freeLoadRequest = gfxTaskPool;
    D_8009E5B0 = gfxTaskPool;
}

