#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void buildColorLuts(s32, s32, s32, s32, s32, s32);
void initIdentityLuts(void);
extern u16 viewMode;

/* Stores the view mode (1-4) and rebuilds the colour lookup tables for it; any other mode goes to initIdentityLuts. */ void setViewMode(u16 mode) {
    viewMode = mode;
    switch (mode) {
    case 1:
        buildColorLuts(2, 0, 2, 0, 2, 0);
        break;
    case 2:
        buildColorLuts(1, -0x40, 1, -0x40, 1, -0x20);
        break;
    case 3:
        buildColorLuts(3, 0x20, 3, 0x20, 3, 0xC0);
        break;
    case 4:
        buildColorLuts(2, 0, 2, 0, 2, 0);
        break;
    default:
        initIdentityLuts();
        break;
    }
}

