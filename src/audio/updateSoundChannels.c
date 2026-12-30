#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 pad8[0x24];
    s32 unk2C;
    u8 unk30;
    u8 pad31[7];
    s32 unk38;
    u8 pad3C[0x84];
} Struct800B5158;

extern u8 soundsDisabled;
extern Struct800B5158 gPlayers[4];
extern s32 channelSoundIds[];

s32 playSeqTrack(s32, s32, f32, s32);
void updatePlayerSlot(s32);
void stepChannelModLfo(Struct800B5158 *);

/* Runs the sound-channel state machine for the four channels: restarts or advances each active channel's sound when sounds are enabled. */ void updateSoundChannels(void) {
    s32 channelIndex;
    Struct800B5158 *channel;
    s32 handle;

    for (channelIndex = 0; channelIndex < 4; channelIndex++) {
        updatePlayerSlot(channelIndex);
    }

    for (channelIndex = 0; channelIndex < 4; channelIndex++) {
        channel = &gPlayers[channelIndex];
        if (soundsDisabled == 0 && channel->unk0 == 1) {
            if (channel->unk38 == 0) {
                handle = channel->unk4;
                if (channel->unk30 == 0) {
                    if (playSeqTrack(handle, channelSoundIds[channel->unk2C], 0.5f, 0) == 0) {
                        switch (channel->unk2C) {
                        case 0:
                            break;
                        case 1:
                            channel->unk2C = 2;
                            break;
                        case 2:
                            channel->unk2C = 2;
                            break;
                        case 4:
                            channel->unk2C = 5;
                            break;
                        case 5:
                            channel->unk2C = 5;
                            break;
                        case 3:
                            channel->unk2C = 0;
                            break;
                        case 6:
                            channel->unk2C = 0;
                            break;
                        }
                        channel->unk30 = 1;
                    }
                }
                if (channel->unk30 != 0) {
                    channel->unk30 = 0;
                    playSeqTrack(handle, channelSoundIds[channel->unk2C], 0.0f, 2);
                }
            }
            stepChannelModLfo(channel);
        }
    }
}

