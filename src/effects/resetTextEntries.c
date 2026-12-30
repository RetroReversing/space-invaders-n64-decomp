#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char textEmpty[];
extern char textDash[];
void setTextString(s32, const char *);

/* Blanks each text entry in a NULL-terminated table of 12-byte records, then sets the first entry to a dash. */
void resetTextEntries(s32 **entries) {
    s32 **cursor;
    s32 *entry;

    cursor = entries;
    do {
        entry = *cursor;
        if (entry != NULL) {
            setTextString(*entry, textEmpty);
        }
        cursor += 3;
    } while (entry != NULL);
    setTextString(**entries, textDash);
}

