#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 countActiveObjs(void);                        /* extern */
extern u16 objTableCapacity;
extern s16 objTableCount;
extern s8 objTableDirty;
extern u8 *allocObjTable;

/**
 * Claims a free entry from the object table
 */
u8 * allocObj(s32 kind, u16 arg1) {
unsigned int __repair_literal;

    s32 kindLow;
    u16 tableCount;
    u8 *found;
    u8 *cursor;
    u16 index;

    found = NULL;
    kindLow = kind & 0xFFFF;
    if (kindLow == 0) {
        found = allocObjTable;
        *found = 3;
    } else {
        tableCount = objTableCapacity;
        cursor = allocObjTable + 8;
        index = 1;
__repair_literal = 1U;

        if (tableCount > __repair_literal) {
            while (1) {
                index += 1;
                if (!(*cursor & 1)) {
                    *cursor = 1;
                    found = cursor;
                    break;
                }
                cursor = cursor + 8;
                if ((u32) (index) >= tableCount) {
                    break;
                }
            }
        }
    }
    objTableCount = countActiveObjs();
    objTableDirty = 1;
    return found;
}

