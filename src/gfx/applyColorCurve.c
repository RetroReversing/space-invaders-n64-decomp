#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Applies a power curve (linear, square or cubic by curveType) to a color channel value, offset by bias, and clamps the result to 0xFF. */ u16 applyColorCurve(u16 value, u16 curveType, s16 bias) {
    u32 numerator;
    u32 denominator;
    u16 result;

    switch (curveType) {
        case 1:
            numerator = value;
            denominator = 1;
            break;
        case 2:
            numerator = value * value;
            denominator = 0x100;
            break;
        case 3:
        default:
            numerator = value * value * value;
            denominator = 0x10000;
            break;
    }
    result = (numerator * (bias + 0x100)) / (denominator << 8);
    if (result >= 0x100) {
        result = 0xFF;
    }
    return result;
}

