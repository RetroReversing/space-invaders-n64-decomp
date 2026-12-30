#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 base;
    s32 len;
    u8 type, flags;
    u16 pad;
    u32 loop, book;
} PR_WaveTable;

/* Relocates a wave table once: adds the wave base to its data offset, and the bank base to its book and loop offsets (type 0 has a book, type 1 has no book). flags marks it as patched. */
void _bnkfPatchWaveTable(PR_WaveTable *table, u32 bank, u32 wave) {
    if (!table->flags) {
        table->flags = 1;
        table->base += wave;
        if (table->type == 0) {
            table->book += bank;
            if (table->loop) {
                table->loop += bank;
            }
        } else if (table->type == 1) {
            if (table->loop) {
                table->loop += bank;
            }
        }
    }
}
