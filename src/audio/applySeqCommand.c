#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Node {
    u8 flags;
    u8 b1;
    u8 pad2[6];
    s32 w8;
    u8 padC[4];
    struct Node *next;
} Node;

typedef struct S1 {
    u8 pad0[4];
    u8 b4;
    u8 b5;
    s8 b6;
    u8 pad7[0x15];
    s32 w1C;
    s32 w20;
    u8 pad24[0x14];
    Node *head;
    u8 pad3C[8];
    u16 h44;
} S1;

typedef struct Arg {
    S1 *s1;
    u8 pad4[4];
    u8 cmd;
    u8 val;
} Arg;

s32 getBankSoundId(s32, s32);
s32 getBankTableEntry(s32, s32);
s32 setVoiceVolume(s32, s32);
s32 setVoicePan(s32, s8);

/* Applies one sequence command to a track: volume (0) and pan (1) are pushed to its unmuted voices; commands 4 and 5 look up and store a value in the track's two extra fields. Returns 1 if the command was handled, 0 if unknown. */ /* Applies one sequence command to a track: volume (0) and pan (1) are pushed to its unmuted voices, and commands 4 and 5 set the track's two modulation values. Returns 1 if the command was handled, 0 if unknown. */ s32 applySeqCommand(Arg *arg0) {
    S1 *s1 = arg0->s1;
    Node *voice;
    u8 val;

    switch (arg0->cmd) {
    case 0:
        s1->b5 = arg0->val;
        for (voice = s1->head; voice != NULL; voice = voice->next) {
            if (!(voice->flags & 2)) {
                setVoiceVolume(voice->w8, (u8) ((u32) ((u8) ((u32) (voice->b1 * s1->b4) >> 7) * s1->b5) >> 7));
            }
        }
        break;
    case 1:
        s1->b6 = arg0->val;
        for (voice = s1->head; voice != NULL; voice = voice->next) {
            if (!(voice->flags & 2)) {
                setVoicePan(voice->w8, s1->b6);
            }
        }
        break;
    case 2:
    case 3:
        break;
    case 4:
        val = arg0->val;
        if (val != 0xFF) {
            s1->w1C = getBankSoundId(s1->h44, val);
        } else {
            s1->w1C = 0;
        }
        break;
    case 5:
        val = arg0->val;
        if (val != 0xFF) {
            s1->w20 = getBankTableEntry(s1->h44, val);
        } else {
            s1->w20 = 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}

