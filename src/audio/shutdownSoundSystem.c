#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 soundInitState;
extern u8 beatTrackHandle;
/* Shuts the sound system down: plays the shutdown sound if sound was up, releases and frees the beat track, unloads
 * every sound bank, stops the sequencer, and marks the system as off (soundInitState = -1). */
void shutdownSoundSystem(void) {
    if (soundInitState == -1) {
        sndAssert("fsisndMode != -1", "sisound.c", 0x23C);
    }
    if (soundInitState != 0) {
        soundCommand(0x3E8, 0, 0, 0, 0);
    }
    releaseSeqTrack(beatTrackHandle);
    freeSeqTrack(beatTrackHandle);
    beatTrackHandle = 0xFF;
    unloadSoundBanks(0xFFFF);
    shutdownSoundSources();
    if (freeAllSeqTracks() != 0) {
        sndAssert("code==kzsndOk", "sisound.c", 0x24B);
    }
    closeAudioDriver();
    soundInitState = -1;
}
