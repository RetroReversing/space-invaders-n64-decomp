#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getBankTrackCount();
s32 resetSeqTrack();
extern u16 curSoundBank;
extern char bankTrackIds[];

/**
 * Walks the current bank's track id list and resets each sequence track.
 */
void resetBankSeqTracks(s32 force, s32 event) {
    u32 trackIdx;
    u8 trackId;

    if (event == 1) {
        trackIdx = 0;
        if (force == 0) {
loop_2:
            if (trackIdx < getBankTrackCount((s32) curSoundBank)) {
                trackId = *(bankTrackIds + trackIdx);
                trackIdx += 1;
                resetSeqTrack(trackId);
                goto loop_2;
            }
        }
    }
}

