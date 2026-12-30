#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    char name[0x50];
} ShrapnelType;

extern ShrapnelType shrapnelTable[];
extern u16 objSlotsEnabled;
s32 stringCompare(s32, ShrapnelType *);

/* Returns the index of the shrapnelTable entry whose name matches, or -1 if none does. */
s16 findShrapnelType(s32 name) {
    s32 i;

    for (i = 0; i < objSlotsEnabled; i++) {
        if (stringCompare(name, &shrapnelTable[i]) == 0) {
            return i;
        }
    }
    return -1;
}

