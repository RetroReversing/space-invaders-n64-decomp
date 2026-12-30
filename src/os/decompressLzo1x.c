#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Decompresses an LZO1X-compressed buffer into dstBuf and returns the number of bytes written, or 0 on error. */ s32 decompressLzo1x(u8 *dstBuf, u8 *srcBuf, s32 srcLen) {
    u8 *inPtr;
    u8 *outPtr;
    u16 state;
    u16 prev;
    s32 code;
    s32 count;
    s32 trailLits;
    u32 matchOffset;
    u32 offLo;
    u32 offHi;
    u8 byte;
    u8 *matchPtr;
    s32 lenBits;

    state = 0;
    prev = 0;
    inPtr = srcBuf;
    outPtr = dstBuf;
    if (srcLen == 0) {
        return 0;
    }

    while (1) {
        code = *inPtr++;
        if (state == 0) {
            if ((u8)code < 0x10U) {
                count = (u8)code + 3;
                if ((u8)code == 0) {
                    count = 0x12;
                    while ((byte = *inPtr++) == 0) {
                        count += 0xFF;
                    }
                    count += byte;
                }
                while (count-- != 0) {
                    *outPtr++ = *inPtr++;
                }
            } else if (inPtr == srcBuf + 1) {
                if ((u8)code < 0x12U) {
                    return 0;
                }
                count = (u8)code - 0x11;
                while (count-- != 0) {
                    *outPtr++ = *inPtr++;
                }
            } else {
                inPtr--;
            }
            prev = 0;
            state = 1;
            continue;
        }

        if ((u8)code < 0x10U) {
            trailLits = code & 3;
            offLo = (u32)(code & 0xC) >> 2;
            offHi = (*inPtr++ << 2); matchOffset = offHi | offLo;
            if (prev == 0) {
                matchOffset += 0x801;
                count = 3;
            } else {
                matchOffset += 1;
                count = 2;
            }
        } else if ((u8)code < 0x20U) {
            u32 flag;
            u32 f2;
            lenBits = code & 7;
            flag = code & 8;
            f2 = (flag != 0);
            if (lenBits == 0) {
                count = 9;
                while ((byte = *inPtr++) == 0) {
                    count += 0xFF;
                }
                count += byte;
            } else {
                count = lenBits + 2;
            }
            byte = *inPtr++;
            offLo = byte >> 2;
            trailLits = byte & 3;
            byte = *inPtr++;
            matchOffset = (f2 << 14) | (byte << 6) | offLo;
            if (matchOffset == 0) {
                if (lenBits != 1) {
                    return 0;
                }
                return outPtr - dstBuf;
            }
            matchOffset += 0x4000;
        } else if ((u8)code < 0x40U) {
            lenBits = code & 0x1F;
            count = lenBits + 2;
            if (lenBits == 0) {
                count = 0x21;
                while ((byte = *inPtr++) == 0) {
                    count += 0xFF;
                }
                count += byte;
            }
            byte = *inPtr++;
            offLo = byte >> 2;
            trailLits = byte & 3;
            byte = *inPtr++;
            offHi = byte << 6;
            matchOffset = (offHi | offLo) + 1;
        } else {
            lenBits = (u32)code >> 5;
            offLo = (u32)(code & 0x1C) >> 2;
            trailLits = code & 3;
            byte = *inPtr++;
            count = lenBits + 1;
            offHi = byte << 3;
            matchOffset = (offHi | offLo) + 1;
        }

        matchPtr = outPtr - matchOffset;
        while (count-- != 0) {
            *outPtr++ = *matchPtr++;
        }
        if (trailLits == 0) {
            state = 0;
        } else {
            while (trailLits-- != 0) {
                *outPtr++ = *inPtr++;
            }
        }
        prev = 1;
    }
}

