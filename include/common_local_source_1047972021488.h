/* context.h for SPACE INVADERS: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* One slot of gEntryTable (60 slots). inUse marks a claimed slot. */
typedef struct {
    void *obj;
    s16 unk4;
    s16 inUse;
} EntrySlot;

/* One alien fleet: four slots at fleetSlots, 0xA0 bytes each. */
typedef struct AlienFleet {
    u8 active;
    char pad1[0x7];
    f32 x;
    f32 y;
    char pad10[0x10];
    s32 memberCount;
    char pad24[0x4];
    void **members;
    u8 state;
    char pad2D[0x7];
    s32 timer;
    f32 speed;
    char pad3C[0x14];
    void (*onState0)(void *);
    void (*onState1)(void *);
    char pad58[0x2C];
    s32 stepX;
    char pad88[0x4];
    s32 leftLimit;
    s32 rightLimit;
    char pad94[0xC];
} AlienFleet;

/* One alien in a fleet's members array. */
typedef struct AlienMember {
    char pad0[0x14];
    u8 type;
    char pad15[0x43];
    void (*onUpdate)(void *);
    void (*onDraw)(void *);
} AlienMember;

/* Death-sequence state for one ship, used by updateDeathSequence. */
typedef struct DeathSequence {
    s32 mainId;
    void *partA;
    void *partB;
    char pad0C[0x1C];
    f32 x;
    f32 y;
    f32 z;
    char pad34[0x4E];
    u8 flashStep;
    char pad83[0x55];
    u32 scoreValue;
    char padDC[0x18];
    s32 remainingCount;
    char padF8[0x4];
    s32 flashActive;
    char pad100[0x24];
    s8 exploding;
    char pad125[0x3F];
    s32 timer;
    char pad168[0x28];
    u8 finished;
} DeathSequence;

/* Stage state that dropAlienBombs works on: the bomb drop point (x, y, z), its Y offset, and the drop counters. */
typedef struct {
    void *obj;
    char pad4[0x24];
    f32 x;
    f32 y;
    f32 z;
    char pad34[0xB4];
    f32 dropOffsetY;
    char padEC[0x10];
    s32 reloadIndex;
    s32 bombCount;
    s32 reloadTimer;
} BombStage;

/* Object whose animation phase steps from 0 to 4; kind selects the animation table, variant picks the entry. */
typedef struct {
    char pad0[0x28];
    s32 kind;
    char pad2C[0x18];
    s32 animTimer;
    char pad48[0x3E];
    u8 variant;
    u8 phase;
} AnimObj;

/* One entry of the sound event table (0x37 entries, 0x1C bytes each). state: 0 idle, 1 delay, 2 play, 3 hold. */
typedef struct {
    void *obj;
    char pad4[0x6];
    u8 count;
    u8 burstLen;
    u8 idleTicks;
    u8 holdTicks;
    u8 state;
    u8 timer;
    s32 useAlt;
    char pad14[0x4];
    s32 handle;
} SoundEvent;
