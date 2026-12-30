#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Struct6E010;

typedef struct {
    u8 pad0[0x14];
    void (*unk14)(void *);
} StructA91B0;

void setBlockTable(s32 *, s8);
void setHeapReservedBlock(s32);
void setHeapReserves(s32, s32);
void setClearFillColor(s32);
void blankVideoOutput(void);
s32 getRamAbove4MB(void);
void *getHeapStart(void);
void startAudioThread(void);
void func_80000450(void);
void initPfsChannels(void);
void loadTextureArchive(void);
void initSinTable(void);
void seedRandomBuffer(s32);
void initHeapWithReserves(void *, s32, Struct6E010 *);
void startScene(s32);
void initRecordTable(void);
void resetPoolSlots(void);
s32 func_800599B0(void);
void memset(s32, s32, s32);

extern Struct6E010 heapConfigSmall;
extern Struct6E010 heapConfigLarge;
extern StructA91B0 *currentScene;
extern s32 D_800A91B4[2];
extern s32 D_800A91B8;
extern volatile u16 sceneRequest;

/* Boot entry: picks the heap layout from the installed RAM size, starts the subsystems, then loops forever running the requested scene. */ /* Boot entry: picks the heap layout from the installed RAM size, starts the subsystems, then loops forever running the requested scene. */ void gameMain(void) {
    Struct6E010 *heapConfig;
    u32 ramSize;
    void *heapBase;
    s32 heapSize;

    heapConfig = &heapConfigSmall;
    ramSize = getRamAbove4MB();
    heapBase = getHeapStart();
    heapSize = ramSize + 0x803FFF10;
    if (ramSize > 0x3FFFFFU) {
        heapConfig = &heapConfigLarge;
    }
    initHeapWithReserves(heapBase, heapSize, heapConfig);
    D_800A91B4[0] = heapConfig->unk0;
    D_800A91B4[1] = heapConfig->unk8;
    setBlockTable(D_800A91B4, 2);
    setHeapReservedBlock(heapConfig->unk10);
    setHeapReserves(heapConfig->unk18, heapConfig->unk1C);
    setClearFillColor(1);
    memset(D_800A91B4[0], 0, heapConfig->unk4);
    memset(D_800A91B4[1], 0, heapConfig->unkC);
    initPfsChannels();
    func_80000450();
    initSinTable();
    loadTextureArchive();
    startAudioThread();
    initRecordTable();
    resetPoolSlots();
    seedRandomBuffer(func_800599B0());
    sceneRequest = 2;
    while (1) {
        switch (sceneRequest) {
        case 1:
            startScene(1);
            break;
        case 2:
            startScene(2);
            break;
        case 3:
            startScene(3);
            break;
        }
        while (sceneRequest == 8) {
        }
        blankVideoOutput();
        currentScene->unk14(currentScene);
    }
}

