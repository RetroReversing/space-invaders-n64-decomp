#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern void _bnkfPatchBank(void *, u32, s32);

typedef struct { s16 revision; s16 count; u32 banks[1]; } BFile;

/* Relocates a loaded sound bank file: if the revision is 0x4231, adds the file's base address to each bank offset and patches every bank that is present. */
void alBnkfNew(BFile *bankFile, s32 patchArg) {
    BFile *f;
    u32 base;
    s32 table;
    s32 i;

    f = bankFile;
    base = (u32)bankFile;
    table = patchArg;
    if (f->revision == 0x4231) {
        for (i = 0; i < f->count; i++) {
            f->banks[i] += base;
            if (f->banks[i] != 0) {
                _bnkfPatchBank((void *)f->banks[i], base, table);
            }
        }
    }
}

