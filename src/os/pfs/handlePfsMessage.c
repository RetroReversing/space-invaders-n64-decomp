#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s16 type;
    s16 pad2;
    void *mq;
    void *buf;
} Msg;

typedef struct {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 pad3;
    u16 f4;
    u16 pad6;
    s32 f8;
    s32 fC;
} EntryDF10;

typedef struct {
    u8 pad[0x68];
} PfsHandle;

s32 __osMotorAccess(void *, s32);
s32 osMotorInit(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
void readControllerData(void *, s32);
void pfsRunContQuery(void *);
void replyPfsPlugStatus(void *);
void probePfsChannels(void *);
void loadSaveFromPak(void *);
void pfsLoadSaveFile(void *);
void checkSaveFileFound(void *);
void pfsReadSaveTask(void *);
void pfsRefreshChannel(void *);
void repairPfsChannel(void *);
void pfsDeleteSaveTask(void *);
void pollRumblePaks(void *);

extern void (*deferredCallbackRef)(s16);
extern EntryDF10 D_8006DF10[4];
extern u8 D_80070360;
extern u16 pfsDisabled;
extern u8 D_800B54C8[];
extern PfsHandle pfsHandles[4];
extern u8 pfsMesgQueue[];
extern u8 D_800E4B60[];

/* Handles one controller-pak thread message: on a timer tick it updates the rumble paks, and it routes save and pak requests to their handlers. */ s32 handlePfsMessage(Msg *msg) {
    s32 channel;

    switch (msg->type) {
    case 0x1:
        if (pfsDisabled != 0) {
            return 0;
        }
        if (D_80070360 == 1) {
            for (channel = 0; channel < 4; channel++) {
                if (D_8006DF10[channel].f0 != 0) {
                    if (D_8006DF10[channel].f4 <= 0xFFFE) {
                        if (D_8006DF10[channel].f4 == 0) {
                            D_8006DF10[channel].f1 = 0;
                            __osMotorAccess(&pfsHandles[channel], 0);
                        } else if (D_8006DF10[channel].f8 == 0) {
                            D_8006DF10[channel].f8 = (0x10000 - D_8006DF10[channel].f4) / 8192;
                            if (D_8006DF10[channel].f1 == 1) {
                                D_8006DF10[channel].f1 = 0;
                                __osMotorAccess(&pfsHandles[channel], 0);
                            } else {
                                D_8006DF10[channel].f1 = 1;
                                __osMotorAccess(&pfsHandles[channel], 1);
                            }
                        } else {
                            D_8006DF10[channel].f8--;
                        }
                    } else {
                        D_8006DF10[channel].f1 = 1;
                        do { osMotorInit(pfsMesgQueue, &pfsHandles[channel], channel); } while (0);
                        __osMotorAccess(&pfsHandles[channel], 1);
                    }
                    if (D_8006DF10[channel].fC == 0) {
                        D_8006DF10[channel].f0 = 0;
                    } else {
                        D_8006DF10[channel].fC--;
                    }
                    if (D_8006DF10[channel].f2 == 1) {
                        if (D_8006DF10[channel].f4 == 0) {
                            D_8006DF10[channel].f0 = 0;
                        } else if (D_8006DF10[channel].f4 > 0xF000) {
                            D_8006DF10[channel].f4 -= 0x20;
                        } else if (D_8006DF10[channel].f4 >= 0x200) {
                            D_8006DF10[channel].f4 -= 0x200;
                        } else {
                            D_8006DF10[channel].f4 = 0;
                        }
                    }
                } else {
                    if (D_8006DF10[channel].f1 == 1) {
                        if (__osMotorAccess(&pfsHandles[channel], 0) == 0) {
                            D_8006DF10[channel].f1 = 0;
                        }
                        do { osMotorInit(pfsMesgQueue, &pfsHandles[channel], channel); } while (0);
                    }
                }
            }
        }
        osRecvMesg(D_800B54C8, NULL, 0);
        readControllerData(D_800E4B60, 1);
        if (deferredCallbackRef != NULL) {
            deferredCallbackRef(msg->type);
        }
        osSendMesg(D_800B54C8, 0, 0);
        return 1;
    case 0x1000:
        readControllerData(msg->buf, 0);
        osSendMesg(msg->mq, 0, 0);
        return 0;
    case 0x1001:
        osRecvMesg(D_800B54C8, NULL, 0);
        readControllerData(D_800E4B60, 0);
        if (deferredCallbackRef != NULL) {
            deferredCallbackRef(msg->type);
        }
        osSendMesg(D_800B54C8, 0, 0);
        return 0;
    case 0x1002:
        pfsRunContQuery(msg);
        return 0;
    case 0x200B:
        probePfsChannels(msg);
        return 0;
    case 0x2001:
        loadSaveFromPak(msg);
        return 0;
    case 0x2004:
        pfsLoadSaveFile(msg);
        return 0;
    case 0x2005:
        pfsReadSaveTask(msg);
        return 0;
    case 0x200C:
        pfsRefreshChannel(msg);
        return 0;
    case 0x2006:
        pfsDeleteSaveTask(msg);
        return 0;
    case 0x2009:
        repairPfsChannel(msg);
        return 0;
    case 0x2007:
        replyPfsPlugStatus(msg);
        return 0;
    case 0x200D:
        checkSaveFileFound(msg);
        return 0;
    case 0x200E:
        pollRumblePaks(msg);
        return 0;
    default:
        return 1;
    }
}

