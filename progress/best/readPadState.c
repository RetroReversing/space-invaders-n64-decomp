typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    s16 errno;
} OSContPad;

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    s16 errno;
    u8 pad06[2];
    u8 dir;
    u8 flags;
    s16 stick_x_s16;
    s16 stick_y_s16;
    u16 prev_stick_x;
    u16 prev_stick_y;
    u8 pad12[8];
    u16 deadzone_y;
    u16 deadzone_x;
    u8 pad1E[2];
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2C;
} ContState;

typedef struct {
    u8 pad00[3];
    u8 dir;
    u8 pad04[2];
    u16 button;
} DemoRec;

void pfsWaitThread(void);
void pfsSignalThread(void);
s32 osGetThreadPri(void *arg0);
void osSetThreadPri(void *t, s32 pri);
s32 cartDmaRead(void *, void *, s32);

extern u32 *D_8006DF08;
extern u8 D_8006DF0C;
extern u16 D_8006DF0E;
extern OSContPad D_800E4B60[];

void readPadState(ContState *arg0, u8 arg1) {
    DemoRec sp10;
    u8 dir;
    s16 sx;
    s16 sy;
    u16 btn;
    u16 dz;
    u16 prev_sx;
    u16 prev_sy;
    u32 prev_btn;
    u32 changed;
    s32 had_btn;
    s32 pri;

    dir = 0;
    pfsSignalThread();
    *(OSContPad *)arg0 = D_800E4B60[arg1];
    btn = arg0->button;
    sx = arg0->stick_x;
    sy = -arg0->stick_y;
    dz = arg0->deadzone_x;
    if (sy < -(s32)dz) {
        dir = 4;
    } else if ((s32)dz < sy) {
        dir = 8;
    }
    dz = arg0->deadzone_y;
    if (sx < -(s32)dz) {
        dir |= 1;
    } else if ((s32)dz < sx) {
        dir |= 2;
    }
    if (arg0->flags & 0x40) {
        if (btn & 0x800) {
            sy = -0x40;
            dir |= 4;
        } else if (btn & 0x400) {
            sy = 0x40;
            dir |= 8;
        }
        if (btn & 0x200) {
            sx = -0x40;
            dir |= 1;
        } else if (btn & 0x100) {
            sx = 0x40;
            dir |= 2;
        }
    }
    if (D_8006DF0C != 0 && ((D_8006DF08 != 0) & (arg1 == 0))) {
        {
            u32 old_btn;
            do { old_btn = btn; } while (0);
            pri = osGetThreadPri(0);
            osSetThreadPri(0, 0x7F);
            cartDmaRead((s8 *)D_8006DF08 + ((D_8006DF0E * 8) + 0xC) + 0x50000000, &sp10, 8);
            dir = sp10.dir;
            btn = sp10.button;
            osSetThreadPri(0, pri & 0xFF);
            {
                u32 lim = *D_8006DF08;
                D_8006DF0E++;
                had_btn = (old_btn != 0) | (D_8006DF0E >= lim);
            }
        }
        if (had_btn) {
            btn = 8;
            D_8006DF0C = 0;
        }
    }
    prev_sx = arg0->stick_x_s16;
    prev_sy = arg0->stick_y_s16;
    arg0->dir = dir;
    arg0->stick_x_s16 = sx;
    arg0->stick_y_s16 = sy;
    arg0->unk20 = btn;
    changed = btn ^ arg0->unk2C;
    arg0->prev_stick_x = prev_sx;
    arg0->prev_stick_y = prev_sy;
    arg0->unk28 = changed;
    arg0->unk24 = arg0->unk2C & changed;
    arg0->unk2C = btn;
    pfsWaitThread();
}
