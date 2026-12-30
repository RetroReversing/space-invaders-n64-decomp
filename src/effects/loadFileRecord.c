#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void closeArchiveSlot(s32 *);
s32 archiveSlotSize(void *);
s32 *openArchiveFile(s32);
s32 readCartStream(s32 *, s32, s32);
s32 heapAlloc(s32, s32);
s32 parseIntString(s32, s32 *);

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    s8 mC;
    s8 mD;
    s8 mE;
    s8 mF;
    s8 m10;
    s8 pad11;
} SubRec;

typedef struct {
    f32 m0;
    f32 m4;
    s32 m8;
    s32 mC;
    s16 m10;
    s16 m12;
    s16 m14;
    s16 m16;
    s16 m18;
    s16 m1A;
    s16 m1C;
    s16 m1E;
    s16 m20;
    s16 m22;
    s16 m24;
    s16 m26;
    s32 m28;
    f32 m2C[3];
    f32 m38;
    f32 m3C[9];
    s32 m60[3];
    s32 m6C[12];
    s8 m9C[0x6E];
    SubRec m10A[16];
} Rec_func_8001A054_arg1;

/* Loads the data file with this id, decodes it, and fills rec from the packed stream: a scale, a count-prefixed float list, a 3-float and 9-float block, then the 16 sub-records and byte tables. Returns 0 on success, 1 if the file is missing or fails to decode. */ s32 loadFileRecord(s32 fileId, Rec_func_8001A054_arg1 *rec) {
    s32 cursor;
    s32 *fileData;
    s32 fileSize;
    s32 decoded;
    s32 i;
    s32 ret;
    f32 *floatOut;
    s32 *intOut;
    s8 *byteOut;
    SubRec *subRec;

    ret = 1;
    fileData = openArchiveFile(fileId);
    if (fileData != NULL) {
        fileSize = archiveSlotSize(fileData);
        decoded = heapAlloc(fileSize, 2);
        if (!(readCartStream(fileData, decoded, fileSize) & 0xFF)) {
            rec->m0 = (f32) parseIntString(decoded, &cursor) / 65536.0f;
            rec->m26 = parseIntString(cursor, &cursor);
            floatOut = rec->m2C;
            for (i = (u16) rec->m26; i != 0; i--) {
                *floatOut++ = (f32) parseIntString(cursor, &cursor) / 65536.0f;
            }
            i = 9;
            floatOut = rec->m3C;
            do {
                *floatOut++ = (f32) parseIntString(cursor, &cursor) / 65536.0f;
            } while (--i != 0);
            rec->m38 = 1.0f;
            rec->m28 = 0;
            rec->m10 = parseIntString(cursor, &cursor);
            rec->m8 = parseIntString(cursor, &cursor);
            rec->mC = parseIntString(cursor, &cursor);
            rec->m12 = parseIntString(cursor, &cursor);
            rec->m14 = parseIntString(cursor, &cursor);
            rec->m16 = parseIntString(cursor, &cursor);
            rec->m18 = parseIntString(cursor, &cursor);
            rec->m1A = parseIntString(cursor, &cursor);
            rec->m1C = parseIntString(cursor, &cursor);
            rec->m1E = parseIntString(cursor, &cursor);
            rec->m4 = (f32) (s16) parseIntString(cursor, &cursor);
            rec->m22 = parseIntString(cursor, &cursor);
            rec->m24 = parseIntString(cursor, &cursor);
            rec->m20 = parseIntString(cursor, &cursor);
            i = 16;
            subRec = rec->m10A;
            do {
                subRec->m0 = parseIntString(cursor, &cursor);
                subRec->m2 = parseIntString(cursor, &cursor);
                subRec->m4 = parseIntString(cursor, &cursor);
                subRec->m6 = parseIntString(cursor, &cursor);
                subRec->mC = parseIntString(cursor, &cursor);
                subRec->mD = parseIntString(cursor, &cursor);
                subRec->mE = parseIntString(cursor, &cursor);
                subRec->mF = parseIntString(cursor, &cursor);
                subRec->m10 = parseIntString(cursor, &cursor);
                subRec->m8 = parseIntString(cursor, &cursor);
                subRec->mA = parseIntString(cursor, &cursor);
                subRec++;
            } while (--i != 0);
            i = 3;
            intOut = rec->m60;
            do {
                *intOut++ = parseIntString(cursor, &cursor);
            } while (--i != 0);
            i = 12;
            intOut = rec->m6C;
            do {
                *intOut++ = parseIntString(cursor, &cursor);
            } while (--i != 0);
            i = 0x6E;
            byteOut = rec->m9C;
            do {
                *byteOut++ = parseIntString(cursor, &cursor);
            } while (--i != 0);
            ret = 0;
        }
        if (fileData != NULL) {
            closeArchiveSlot(fileData);
        }
    }
    return ret;
}

