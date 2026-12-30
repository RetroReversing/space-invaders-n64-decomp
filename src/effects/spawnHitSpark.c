#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[8];
    f32 x;
    f32 y;
    f32 z;
    u8 pad14[0x10];
    f32 yOff;
    u8 pad28[0x6C];
    struct Obj *child1;
    struct Obj *child2;
    struct Obj *child3;
    u32 unkA0;
    u32 unkA4;
} Obj;

void releaseEffect(Obj *);
void setEffectPosition(Obj *, f32, f32, f32);
void setEffectVelocity(Obj *, f32, f32, f32);
void setEffectAccel(Obj *, f32, f32, f32);
void setEffectHandler(Obj *, void *, void *, s32);
s32 randomU32(void);
Obj *spawnEffect(s32);
extern void handleObjSlotEvent(void);

/* Spawns a spark effect at the object, flung sideways at a random direction, and attaches it to the object's first free child slot. */ void spawnHitSpark(Obj *obj) {
    Obj *spark;

    spark = spawnEffect(7);
    setEffectPosition(spark, obj->x, obj->y + obj->yOff, obj->z);
    setEffectAccel(spark, 0.0f, 0.0f, 0.0f);
    if (randomU32() & 1) {
        setEffectVelocity(spark, 20.0f, (f32)obj->unkA4, 0.0f);
    } else {
        setEffectVelocity(spark, -20.0f, (f32)obj->unkA4, 0.0f);
    }
    spark->child3 = obj;
    if (obj->child1 == NULL) {
        setEffectHandler(spark, &handleObjSlotEvent, obj, 1);
        obj->child1 = spark;
    } else if (obj->child2 == NULL) {
        setEffectHandler(spark, &handleObjSlotEvent, obj, 2);
        obj->child2 = spark;
    } else if (obj->child3 == NULL) {
        setEffectHandler(spark, &handleObjSlotEvent, obj, 3);
        obj->child3 = spark;
    } else {
        releaseEffect(spark);
    }
}

