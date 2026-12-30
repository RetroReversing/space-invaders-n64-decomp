#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct FrprimFontSlot FrprimFontSlot;

/* Request block for a frprim font: where to store the slot pointer, the font id, the source data and the font kind. */
typedef struct {
    char pad0[0x4];
    FrprimFontSlot **resultOut;
    s16 *fontId;
    u8 *fontData;
    char pad10[0xF];
    u8 fontKind;
} FrprimFontRequest;

FrprimFontSlot *allocFrprimFont(s16 id, u8 *src, u8 kind);

/* Allocates a frprim font from the request block and stores the slot pointer in resultOut. */
void requestFrprimFont(FrprimFontRequest *req) {
    FrprimFontSlot **resultOut;

    resultOut = req->resultOut;
    *resultOut = allocFrprimFont(*req->fontId, req->fontData, req->fontKind);
}

