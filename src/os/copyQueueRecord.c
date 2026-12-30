#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 nextQueueRecord;

typedef struct {
    u16 word0;
    u16 word2;
    u16 word4;
    u16 word6;
    u16 word8;
    u16 wordA;
    u16 wordC;
    u8 byteE;
    u8 byteF;
    u8 byte10;
} QueueRecord;

void *allocQueueRecord(void);

/* Copies one 0x12-byte queue record into the next free slot returned by allocQueueRecord. */
void copyQueueRecord(QueueRecord *src) {
    QueueRecord *dst = allocQueueRecord();

    dst->byteF = src->byteF;
    dst->word0 = src->word0;
    dst->word2 = src->word2;
    dst->word4 = src->word4;
    dst->word6 = src->word6;
    dst->wordC = src->wordC;
    dst->word8 = src->word8;
    dst->wordA = src->wordA;
    dst->byteE = src->byteE;
    dst->byte10 = src->byte10;
}

