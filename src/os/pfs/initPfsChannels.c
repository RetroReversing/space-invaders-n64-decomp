#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[7];
    s8 unk7;
    u8 pad8[1];
    u8 status;          /* 0x9: pak status bits (5 = ready) */
    u8 padA[8];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 pad1E[0x16];
} PfsChannelSlot;

typedef struct {
    u8 v;
    u8 pad[3];
} UnkByte4;

void enablePfsAtomic(void);
u8 startPfsThread(void);
void osCreateMesgQueue(void *, void *, s32);
s32 pfsSendSyncRequest(void);
s32 addScClient(void *, void *);
s32 memset(void *, s32, s32);
extern void *handlePfsMessage(void);

extern s32 D_800D3230;
extern u8 D_800A2BD0[];
extern u8 D_800A2BD4[];
extern u8 pfsWaitMesgQueue[];
extern u8 D_800B54C8[];
extern UnkByte4 D_800D6841[];
extern UnkByte4 D_800D6843[];
extern PfsChannelSlot padStates[4];
extern s32 D_800E4DB0;

/* One-time controller pak setup: starts the pak thread and clears the four channel slots. For each
 * channel whose pak is ready, marks the slot ready and returns the bit for it. Returns 0 if the
 * setup already ran. */
u8 initPfsChannels(void) {
    u16 chan;
    s32 chanBit;
    u8 readyMask;
    PfsChannelSlot *slot;
    s32 *initFlag = &D_800D3230;

    if (*initFlag != 0) {
        return 0;
    }
    startPfsThread();
    enablePfsAtomic();
    osCreateMesgQueue(D_800B54C8, D_800A2BD0, 1);
    osCreateMesgQueue(pfsWaitMesgQueue, D_800A2BD4, 1);
    addScClient(initFlag - 1, handlePfsMessage);
    pfsSendSyncRequest();
    memset(padStates, 0, sizeof(padStates));
    D_800E4DB0 = 0;
    chanBit = 1;
    readyMask = 0;
    slot = padStates;
    for (chan = 0; chan < 4; chan++, slot++) {
        if (D_800D6843[chan].v == 0) {
            u8 status = D_800D6841[chan].v & 5;
            slot->status = status;
            if (status == 5) {
                readyMask |= chanBit;
                D_800E4DB0++;
                slot->unk7 = -1;
                slot->unk16 = 0x80;
                slot->unk18 = 0x80;
                slot->unk12 = -0x7F;
                slot->unk14 = -0x7F;
                slot->unk1A = 5;
                slot->unk1C = 5;
            }
            chanBit <<= 1;
        }
    }
    return readyMask;
}

