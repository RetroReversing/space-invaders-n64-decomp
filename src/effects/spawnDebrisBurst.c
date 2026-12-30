#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x8];
    f32 x;
    f32 y;
    f32 z;
    u8 pad14[0x10];
    f32 yOffset;
    u8 pad28[0x74];
    s32 activeCount;
    u8 padA0[0x4];
    u32 spread;
} BurstSource;

void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
void setEffectAccel(void *, f32, f32, f32);
void setEffectHandler(void *, s32, s32, s32);
void *spawnEffect(s32);
extern s32 handleObjSlotEvent;

/* Spawns a fan of five debris effects at the source, spread sideways by source->spread,
 * each updated by handleObjSlotEvent. Clears the source's activeCount when done. */
s32 spawnDebrisBurst(BurstSource *source) {
    s32 i;
    void *obj;

    for (i = 0; i < 5; i++) {
        obj = spawnEffect(0xE);
        setEffectPosition(obj, source->x, source->y + source->yOffset, source->z);
        setEffectHandler(obj, (s32)&handleObjSlotEvent, (s32)source, 3);
        setEffectAccel(obj, 0.0f, 0.0f, 0.0f);
        switch (i) {
        case 0:
            setEffectVelocity(obj, -(f32)source->spread, (f32)source->spread, 0.0f);
            break;
        case 1:
            setEffectVelocity(obj, -((f32)source->spread * 0.5f), (f32)source->spread, 0.0f);
            break;
        case 2:
            setEffectVelocity(obj, 0.0f, (f32)source->spread, 0.0f);
            break;
        case 3:
            setEffectVelocity(obj, (f32)source->spread * 0.5f, (f32)source->spread, 0.0f);
            break;
        case 4:
            setEffectVelocity(obj, (f32)source->spread, (f32)source->spread, 0.0f);
            break;
        }
    }
    source->activeCount = 0;
    return 1;
}

