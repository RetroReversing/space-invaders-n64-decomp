#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxCmd;

typedef struct {
    u8 col[3];
    s8 pad1;
    u8 colc[3];
    s8 pad2;
} AmbientData;

typedef struct {
    u8 col[3];
    s8 pad1;
    u8 colc[3];
    s8 pad2;
    s8 dir[3];
    s8 pad3;
    u32 pad4;
} LightData;

typedef struct {
    AmbientData a;
    LightData l[1];
} Lights1Data;

typedef struct {
    AmbientData a;
    LightData l[2];
} Lights2Data;

typedef struct {
    AmbientData a;
    LightData l[3];
} Lights3Data;

void copyLightColors(void *, void *, void *);

extern Lights1Data D_8006DE20;
extern Lights1Data D_8006DE38;
extern Lights2Data D_8006DE50;
extern Lights3Data D_8006DE78;
extern u16 objTableCapacity;
extern u16 objTableCount;
extern u8 objTableDirty;
extern u8 *allocObjTable;

/* Appends the light setup commands to the display list at *glistp. The light count is objTableCount (1-4). If objTableDirty is set, it is cleared and each object in allocObjTable with its flag bit 0 set gets its light data refreshed first. The commands are then written as a block for the current light count. */
void emitLightCommands(GfxCmd **glistp) {
    GfxCmd *g = *glistp;
    AmbientData *amb;
    LightData *l;
    u16 count;
    u8 *obj;

    if (objTableCount == 0) {
        return;
    }

    if (objTableDirty != 0) {
        objTableDirty = 0;
        switch (objTableCount) {
        case 1:
            amb = &D_8006DE20.a;
            break;
        case 2:
            amb = &D_8006DE38.a;
            break;
        case 3:
            amb = &D_8006DE50.a;
            break;
        default:
            amb = &D_8006DE78.a;
            break;
        }
        count = objTableCapacity;
        obj = allocObjTable;
        l = (LightData *)(amb + 1);
        while (count != 0) {
            if (*obj & 1) {
                copyLightColors(obj, amb, l);
                if (!(*obj & 2)) {
                    l++;
                }
            }
            count--;
            obj += 8;
        }
    }

    switch (objTableCount) {
    case 1: {
        GfxCmd *p = g++;
        p->w0 = 0xDB020000;
        p->w1 = 0x18;
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC08060A;
        p->w1 = (u32)&D_8006DE20.l[0];
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC08090A;
        p->w1 = (u32)&D_8006DE20.a;
    }
        break;
    case 2: {
        GfxCmd *p = g++;
        p->w0 = 0xDB020000;
        p->w1 = 0x18;
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC08060A;
        p->w1 = (u32)&D_8006DE38.l[0];
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC08090A;
        p->w1 = (u32)&D_8006DE38.a;
    }
        break;
    case 3: {
        GfxCmd *p = g++;
        p->w0 = 0xDB020000;
        p->w1 = 0x30;
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC08060A;
        p->w1 = (u32)&D_8006DE50.l[0];
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC08090A;
        p->w1 = (u32)&D_8006DE50.l[1];
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC080C0A;
        p->w1 = (u32)&D_8006DE50.a;
    }
        break;
    case 4: {
        GfxCmd *p = g++;
        p->w0 = 0xDB020000;
        p->w1 = 0x48;
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC08060A;
        p->w1 = (u32)&D_8006DE78.l[0];
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC08090A;
        p->w1 = (u32)&D_8006DE78.l[1];
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC080C0A;
        p->w1 = (u32)&D_8006DE78.l[2];
    }
    {
        GfxCmd *p = g++;
        p->w0 = 0xDC080F0A;
        p->w1 = (u32)&D_8006DE78.a;
    }
        break;
    }
    *glistp = g;
}
