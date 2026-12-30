#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x5];
    u8 f5;
} SubSub;

typedef struct {
    u8 pad0[0x48];
    SubSub *f48;
} Sub;

typedef struct {
    u8 pad0[0x64];
    u8 f64;
    u8 f65;
    s8 f66;
    u8 f67;
    u8 f68;
    u8 pad69[0x2B];
    Sub *f94;
} Obj;

/* Advances a channel's triangle-wave modulation one step between its min (f67) and max (f68) and writes the value into the sound parameter it drives. Does nothing when the channel is inactive. */ void stepChannelModLfo(Obj *channel) {
    if (channel->f64 != 0) {
        channel->f68 = 7;
        channel->f67 = 0;
        if (channel->f66 == 1) {
            channel->f65++;
            if (channel->f65 >= channel->f68) {
                channel->f65 = channel->f68;
                channel->f66 = -1;
            }
        } else {
            channel->f65--;
            if (channel->f65 <= channel->f67) {
                channel->f65 = channel->f67;
                channel->f66 = 1;
            }
        }
        channel->f94->f48->f5 = channel->f65;
    }
}

