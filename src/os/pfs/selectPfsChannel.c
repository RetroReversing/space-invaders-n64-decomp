#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 pfsCurChannel;
extern void requestScReply(void);

typedef struct {
    s32 status;     /* 1: pak present, 3: other pak state, 0: no pak */
    u8 pad[0x2C];
} ChannelStatus;

extern ChannelStatus gPfsChannelStatus[];

/* Picks the controller pak channel to use (pfsCurChannel): the first channel with a status-3 pak
 * when it comes before any present pak, otherwise the first present pak, otherwise the first
 * channel with any status. Returns TRUE if at least one pak is present. */
s32 selectPfsChannel(void) {
    s32 chan;
    s32 presentCount = 0;
    u8 foundStatus3 = 0;
    s8 lastPresent = -1;

    requestScReply();
    for (chan = 0; chan < 4; chan++) {
        if (gPfsChannelStatus[chan].status == 3) {
            if (lastPresent == -1) {
                foundStatus3 = 1;
            }
        } else if (gPfsChannelStatus[chan].status == 1) {
            lastPresent = chan;
            if (presentCount == 0) {
                pfsCurChannel = lastPresent;
            }
            presentCount++;
        }
    }
    if (foundStatus3) {
        for (chan = 0; chan < 4; chan++) {
            if (gPfsChannelStatus[chan].status == 3) {
                pfsCurChannel = chan;
                chan = 4;
            }
        }
    } else if (presentCount == 0) {
        pfsCurChannel = 0;
        for (chan = 0; chan < 4; chan++) {
            if (gPfsChannelStatus[chan].status != 0) {
                pfsCurChannel = chan;
                chan = 4;
            }
        }
    }
    return presentCount > 0;
}

