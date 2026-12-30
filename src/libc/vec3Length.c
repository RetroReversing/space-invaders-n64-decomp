#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80041518 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042838 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041F6C_overlay_001 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070768 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005170 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to vec3Length in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { f32 x; f32 y; f32 z; } Vec3T;
f32 sqrtf(f32);

/* Returns the length of the vector v. */ /* Returns the length of the vector v. */ f32 vec3Length(Vec3T *v) {
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

