#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void releaseTimedEntry(void *); /* matched callee */
void * getModelGroup(s32); /* matched callee */
M2C_UNK runTimedEntry(void *, s32, void *);         /* extern */

typedef struct {
    u8 pad0[0x60];
    s32 tick;
    u8 pad64[0x28];
    s32 *records;
} TimedTrack;
typedef struct {
    u8 pad0[0x108];
    u16 entryTick;
} TimedEntry;
typedef struct {
    u16 id;
    u8 pad2[2];
    s32 param;
} TimedRecord;
typedef struct {
    u8 pad0[0x40];
    u16 count;
    u8 pad42[2];
    s32 entries;
} TimedTable;

/* Advances a timed track by one tick: fires every entry whose tick matches the current tick, and finishes the track once no entries are left to fire. */
void updateTimedEvents(TimedTrack *track) {
    s32 entryTickScaled;
    s32 tick;
    s32 i;
    s32 allDone;
    TimedEntry *entry;
    TimedRecord *record;
    TimedTable *table;

    if (track->records != NULL) {
        record = (TimedRecord *) track->records;
        allDone = 1;
        table = (TimedTable *) getModelGroup((s32) record->id);
        for (i = 0; i < (s32) table->count; i++) {
            entry = (TimedEntry *) (i * 0x138 + table->entries);
            tick = track->tick;
            entryTickScaled = (entry->entryTick * 2) & 0xFFFF;
            if (entryTickScaled == tick) {
                runTimedEntry((void *) track, record->param, (void *) entry);
            } else {
                allDone &= -(tick >= entryTickScaled);
            }
        }
        if (allDone & 0xFF) {
            releaseTimedEntry((void *) track);
        }
        track->tick += 1;
    }
}

