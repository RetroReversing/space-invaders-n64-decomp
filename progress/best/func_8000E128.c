extern u16 D_8006E284[];

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

void func_8000E128(void *arg0, Vec3s *arg1, s32 arg2, s32 arg3) {
    s32 i;
    Vec3s *dst;
    s8 *src8 = (s8 *)arg0;
    s16 *src16 = (s16 *)arg0;

    if (arg3 & 8) {
        if (arg3 & 0x10) {
            for (i = 0; i < arg2; i++) {
                dst = &arg1[D_8006E284[i]];
                dst->x = src16[0];
                dst->y = -src16[1];
                dst->z = -src16[2];
                src16 += 3;
            }
        } else {
            for (i = 0; i < arg2; i++) {
                dst = &arg1[D_8006E284[i]];
                dst->x = src8[0] << 8;
                dst->y = -(src8[1] << 8);
                dst->z = -(src8[2] << 8);
                src8 += 3;
            }
        }
    } else {
        i = arg2;
        if (arg3 & 0x10) {
            do {
                arg1->x = src16[0];
                arg1->y = src16[1];
                arg1->z = src16[2];
                src16 += 3;
                arg1++;
            } while (--i != 0);
        } else {
            do {
                arg1->x = src8[0] << 8;
                arg1->y = src8[1] << 8;
                arg1->z = src8[2] << 8;
                src8 += 3;
                arg1++;
            } while (--i != 0);
        }
    }
}
