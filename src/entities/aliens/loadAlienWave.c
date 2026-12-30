#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern void setFleetField4(s32, s32);
extern void setFleetSlotStep(s32, s32, s32);
extern void setFleetLimits(s32, s32, s32);
extern void setFleetPosition(s32, f32, f32, f32);
extern void setFleetSlotPosition(s32, f32, f32, f32);
extern void setFleetMode(s32, s32);
extern void setFleetSlotBoundsMode(s32, s32);
extern void *allocGameMemory(s32);
extern void freeGameMemory(void *);
extern s32 parseDecimalString(u8 *);
extern u8 spawnAlienAtGrid(u8, u8, u8, s32);
extern void updateMarchSound(void);
extern void spawnColumnObj(s32);
extern void activateFleetSlots(void);
extern void initAlienGrid(s32, s32);
extern void reserveFleetSlot(s32);
extern void func_80035410(s32, s32, s32, s32, s32);
extern void launchFleetSlot(s32);
extern void retireAliensBefore(s32);
extern s32 sprintf(char *, const char *, ...);

extern s32 gSoundBufIndex;
extern u8 *soundEffectBufs[];
extern s32 gSilentPlayCount;
extern u8 soundsDisabled;
extern s8 alienSpawnEnabled;
extern u8 ufoCycleTable[10];
extern f32 D_800D9824;
extern s32 marchTimer;
extern s32 D_800E5E70;

/* Parses one alien wave from its text script (sound-buffer based): sets the wave settings and UFO cycle table, then builds the alien grid, the fleets and their movement. Returns 0 on a malformed script. */ s32 loadAlienWave(void) {
    u8 *src;
    u8 *dst;
    char errBuf[0x400];
    u8 buf[0x10];
    char nameBuf[0x10];
    s32 i;
    s32 j;
    s32 row;
    s32 cols;
    s32 rows;
    s32 check;
    s32 *fleets;
    s32 **grid;
    s32 numFleets;
    s32 a0, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a1;
    s32 v;

    if (soundsDisabled) {
        src = soundEffectBufs[0];
        gSilentPlayCount++;
    } else {
        src = soundEffectBufs[gSoundBufIndex];
        gSoundBufIndex++;
    }
    dst = buf;
    if (src == 0) {
        return 0;
    }

    while (*src != ' ') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    while (*src != '\r') {
        *dst++ = *src++;
    }
    src += 2;
    *dst = 0;
    dst = buf;
    while (*src != '\r') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    D_800E5E70 = parseDecimalString(dst);
    src++;

    while (*src != '\r') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    parseDecimalString(dst);
    src++;

    while (*src != '\r') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    alienSpawnEnabled = parseDecimalString(dst);
    src++;

    for (i = 0; i < 11; i++) {
        while (*src != ' ') {
            *dst++ = *src++;
        }
        src++;
        *dst = 0;
    dst = buf;
    while (*src != ' ') {
            *dst++ = *src++;
        }
        src++;
        *dst = 0;
    dst = buf;
    while (*src != '\r') {
            *dst++ = *src++;
        }
        *dst = 0;
        dst = buf;
        src += 2;
    }

    for (i = 0; i < 11; i++) {
        while (*src != ' ') {
            *dst++ = *src++;
        }
        src++;
        *dst = 0;
    dst = buf;
    v = parseDecimalString(dst);

        while (*src != '\r') {
            *dst++ = *src++;
        }
        src++;
        *dst = 0;
    dst = buf;
    parseDecimalString(dst);

        if (v != 0) {
            spawnColumnObj(i);
        }
        src++;
    }

    for (i = 0; i < 9; i++) {
        while (*src != ' ') {
            *dst++ = *src++;
        }
        src++;
        *dst = 0;
        dst = buf;
        ufoCycleTable[i] = parseDecimalString(dst);
    }

    while (*src != '\r') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    ufoCycleTable[9] = parseDecimalString(dst);

    for (i = 0; i < 10; i++) {
        switch (ufoCycleTable[i]) {
        case 2:
        case 5:
        case 9:
        case 10:
        case 11:
        case 20:
        case 21:
        case 24:
        case 30:
            break;
        default:
            ufoCycleTable[i] = 2;
            break;
        }
    }
    src++;

    while (*src != ' ') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    cols = parseDecimalString(dst);

    while (*src != ' ') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    rows = parseDecimalString(dst);

    while (*src != '\r') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    check = parseDecimalString(dst);
    if (rows != check) {
        return 0;
    }
    src++;

    initAlienGrid(cols, rows);
    grid = allocGameMemory(rows * 4);
    for (row = 0; row < rows; row++) {
        grid[row] = allocGameMemory(cols * 4);
    }

    for (row = 0; row < rows; row++) {
        for (j = 0; j < cols; j++) {
            if (*src != ' ') {
                grid[row][j] = *src - '0';
                src++;
                reserveFleetSlot(grid[row][j]);
            } else {
                src++;
                grid[row][j] = -1;
            }
        }
        if (*src++ != '\r') {
            return 0;
        }
        src++;
    }

    activateFleetSlots();
    for (row = 0; row < rows; row++) {
        for (j = 0; j < cols; j++) {
            if (*src != ' ') {
                if (!spawnAlienAtGrid(j, row, *src++ - 'A', grid[row][j])) {
                    sprintf(errBuf, "couldn't create type %c alien in %s", src[-1], nameBuf);
                    return 0;
                }
            } else {
                src++;
            }
        }
        if (*src++ != '\r') {
            return 0;
        }
        src++;
    }

    for (row = 0; row < rows; row++) {
        freeGameMemory(grid[row]);
    }
    freeGameMemory(grid);

    while (*src != '\r') {
        *dst++ = *src++;
    }
    src++;
    *dst = 0;
    dst = buf;
    numFleets = parseDecimalString(dst);
    fleets = allocGameMemory(numFleets * 4);
    src++;

    for (i = 0; i < numFleets; i++) {
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a0 = parseDecimalString(dst); fleets[i] = a0;
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a1 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a2 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a3 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a4 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a5 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a6 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a7 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a8 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a9 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a10 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a11 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a12 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a13 = parseDecimalString(dst);
        while (*src != ' ') *dst++ = *src++; src++; *dst = 0;
    dst = buf;
    a14 = parseDecimalString(dst);
        while (*src != '\r') *dst++ = *src++; *dst = 0;
    dst = buf;
    a15 = parseDecimalString(dst);

        setFleetSlotStep(a0, a1, a2);
        setFleetMode(a0, a3);
        func_80035410(a0, a4, a5, a6, a7);
        src++;
        if (soundsDisabled) {
            a9 += gSilentPlayCount * 75;
            if (a9 > -100) {
                a9 = -100;
            }
        }
        setFleetPosition(a0, (f32)a8, (f32)a9, (f32)a10);
        setFleetSlotPosition(a0, (f32)a11 * D_800D9824, (f32)a12, (f32)a13);
        setFleetLimits(a0, a14, a15);
        setFleetField4(a0, 0);
        src++;
    }

    for (i = 0; i < numFleets; i++) {
        launchFleetSlot(fleets[i]);
    }
    retireAliensBefore(rows - check);
    for (i = 0; i < numFleets; i++) {
        setFleetSlotBoundsMode(fleets[i], 1);
    }
    freeGameMemory(fleets);
    marchTimer = 0;
    updateMarchSound();
    return 1;
}

