#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 fixedToFloatScale;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8004AFE0_arg0;

/* Divides the three float fields of a vector (x, y, z) by fixedToFloatScale (65536), converting 16.16 fixed-point values to real units. */ void vec3FixedToFloat(void *vec) {
    (((Rec_func_8004AFE0_arg0 *) vec)->m0) = (f32) ((f64) (((Rec_func_8004AFE0_arg0 *) vec)->m0) / fixedToFloatScale);
    (((Rec_func_8004AFE0_arg0 *) vec)->m4) = (f32) ((f64) (((Rec_func_8004AFE0_arg0 *) vec)->m4) / fixedToFloatScale);
    (((Rec_func_8004AFE0_arg0 *) vec)->m8) = (f32) ((f64) (((Rec_func_8004AFE0_arg0 *) vec)->m8) / fixedToFloatScale);
}

