#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Returns the glyph whose key matches the character, or the table's first glyph when none does. */
FontGlyph *findFontEntry(FontTable *table, u8 key) {
    s32 i;

    for (i = 0; i < table->count; i++) {
        if (table->entries[i].key == key) {
            return &table->entries[i];
        }
    }
    return table->entries;
}

