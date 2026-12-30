#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setQuadShadowType(void *, s32);
void *allocSharedPoolSlot(void);
void emptyEffectInit(void);
void buildSpiralOffsets(void);
extern void *effectQuadLeft[];
extern s32 activeEffectCount;
extern s32 activeFlaggedEffectCount;
extern char objPool[];

/* Resets the effect system: clears its globals and object pool, builds spiral offsets, and allocates the two effect quads with blend mode 5. */ void initEffectSystem(void) {
    s32 slotOffset;

    activeEffectCount = 0;
    activeFlaggedEffectCount = 0;
    emptyEffectInit();
    for (slotOffset = 0x8AE8; slotOffset >= 0; slotOffset -= 0x118) {
        objPool[slotOffset] = 0;
    }
    buildSpiralOffsets();
    effectQuadLeft[0] = allocSharedPoolSlot();
    effectQuadLeft[1] = allocSharedPoolSlot();
    setQuadShadowType(effectQuadLeft[0], 5);
    setQuadShadowType(effectQuadLeft[1], 5);
}

