void initDrawRecordPool(s32);
void initRecordPool(s32);
void initGfxSystem(void);
s32 initScreenDefaults(s32 *);
s32 initTexBuffers(s32);
s32 initMemoryPools(s32, s32, s32, s32);
s32 initObjTable(s32);
s32 initPoolRegions(s32);
s32 initTextureHeap(s32, s32);
s32 setIdentityMtx(void *);
s32 func_80059BE0(void *, s32);
extern s32 D_8006DD10;
extern s32 renderVertBufs[2];
extern s32 mtx44Pools[2];
extern s32 D_8006DDD0;
extern s32 D_800B58B0;
extern s32 entryPoolNext;
extern s32 slotPoolBase;
extern s32 slotPool2Base;

void func_80000450(void) {
    s32 sp10[16];
    u32 i;
    s32 tmp;
    s32 cur;
    s32 *p;
    s32 *b;

    initGfxSystem();
    initMemoryPools(0xF42, 0xAF0, 0xACE, 0x6D0);
    initTextureHeap(0x127, 0x62000);
    initTexBuffers(0x55);
    initObjTable(4);
    initPoolRegions(0x3EB);
    initDrawRecordPool(0x64);
    initRecordPool(0x1A9);
    cur = slotPool2Base;
    i = 0;
    b = &D_800B58B0;
    do {
        tmp = *b;
        *b = tmp + 0xDA00;
        setIdentityMtx(sp10);
        func_80059BE0(sp10, tmp);
        mtx44Pools[i] = tmp;
        renderVertBufs[i] = cur;
        cur += 0x5670;
        i++;
    } while (i < 2);
    p = &entryPoolNext;
    D_8006DDD0 = *p;
    D_8006DD10 = slotPoolBase;
    *p += 0x1F40;
    initScreenDefaults(p);
}
