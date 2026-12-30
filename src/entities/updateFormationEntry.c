#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 D_800B5148;
void setObjPosition(void *, void *);

/* One alien in an EntryFormation. Launched members fly in from off-screen. */
typedef struct EntryMember {
    char pad00[4];
    void *handle;
    f32 x;
    f32 y;
    f32 height;
    u8 type;
    char pad15[0x27];
    s32 column;
    s32 row;
    f32 offX;
    f32 offY;
    char pad4C[0x34];
    s32 launched;
} EntryMember;

/* A formation of aliens that flies in column by column. */
typedef struct EntryFormation {
    char pad00[8];
    f32 baseX;
    f32 baseY;
    char pad10[0x10];
    s32 memberCount;
    char pad24[0x4];
    EntryMember **members;
    u8 started;
    char pad2D[0x2B];
    f32 entryPhase;
    f32 entrySpeed;
    char pad60[0x10];
    s32 frameTimer;
    s32 activeCount;
    s32 wave;
    char pad7C[0x8];
    s32 columnSpacing;
    s32 rowSpacing;
} EntryFormation;

/* Animates one formation's entry: members start far off-screen, then fly in one column at a time, from the last column back to the first. */
void updateFormationEntry(EntryFormation *formation) {
    s32 i;
    EntryMember *member;

    if (formation->entryPhase == 0.0f) {
        for (i = 0; i < formation->memberCount; i++) {
            member = formation->members[i];
            if (member != NULL && (u32)(member->type - 3) < 6U) {
                member->height = 12000.0f;
                member->x = 20000.0f;
                member->y = 20000.0f;
                setObjPosition(member->handle, &member->x);
            }
        }
        formation->frameTimer = 10;
        formation->activeCount = 0;
        formation->entrySpeed = 400.0f;
        formation->wave = D_800B5148 - 1;
        formation->entryPhase = 1.0f;
    }

    for (i = 0; i < formation->memberCount; i++) {
        member = formation->members[i];
        if (member != NULL && (u32)(member->type - 3) < 6U) {
            if (member->launched == 0) {
                if (member->column == formation->wave) {
                    member->launched = 1;
                    member->x = formation->baseX + (member->column * formation->columnSpacing) + member->offX;
                    member->y = formation->baseY + (member->row * formation->rowSpacing) + member->offY;
                }
                formation->activeCount++;
            } else {
                member->height -= formation->entrySpeed;
                if (member->height < 0.0f) {
                    member->height = 0.0f;
                } else {
                    formation->activeCount++;
                }
            }
            setObjPosition(member->handle, &member->x);
        }
    }

    if (formation->activeCount == 0) {
        formation->started = 1;
        formation->frameTimer = 0;
        for (i = 0; i < formation->memberCount; i++) {
            member = formation->members[i];
            if (member != NULL && (u32)(member->type - 3) < 6U) {
                member->launched = 0;
            }
        }
    } else {
        formation->frameTimer--;
        if (formation->frameTimer == 0) {
            if (formation->wave > 0) {
                formation->wave--;
            }
            formation->frameTimer = 10;
        }
        formation->activeCount = 0;
    }
}

