#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 allocFramePrim(s32, s32, s32, s32, s32, s32);

typedef struct {
    char pad0[0x4];
    s32 *outPrim;
    s32 x;
    s32 y;
    s32 width;
    s32 height;
    s32 unk18;
    char pad1C[0x3];
    u8 unk1F;
} FramePrimRequest;

/* Allocates a frame primitive from the request's rectangle and extra fields, and stores its id in req->outPrim. */
void allocFramePrimFromRequest(FramePrimRequest *req) {
    s32 *temp_s0;
    s32 e = req->unk18;
    u8 f = req->unk1F;

    temp_s0 = req->outPrim;
    *temp_s0 = allocFramePrim(req->x, req->y, req->width, req->height, e, f);
}
