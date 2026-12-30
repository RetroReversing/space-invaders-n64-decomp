#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u16 flags;      /* 0x00 */
    u16 pad02;      /* 0x02 */
    s32 unk04;      /* 0x04 */
    s32 unk08;      /* 0x08 */
    Vec3 pos;       /* 0x0C */
    u32 dist;       /* 0x18 */
    s16 unk1C;      /* 0x1C */
    s16 unk1E;      /* 0x1E */
    s8 unk20;       /* 0x20 */
    u8 unk21;       /* 0x21 */
    s8 unk22;       /* 0x22 */
    u8 pad23;       /* 0x23 */
} SoundSrc;         /* size 0x24 */

void rotatePointXY(Vec3 *, s16);
void sndAssert(char *, char *, s32);
void playSeqVoice(s32);
void setVoicePan(s32, s8);
void setSoundSourcePitch(s32, s16);
void setSoundSourceVolume(s32, u8);
s16 atan2Angle(f32, f32);

extern u8 zsndSourceInitialized;
extern s32 D_8006E308;
extern SoundSrc sndSources[];
extern s32 soundPanRange;
extern u32 soundMaxDistSq;
extern f32 soundPanScale;

/* Updates one sound source from its world position: sets its volume from distance, its pan from
 * the left/right offset (after the source is oriented), and its pitch from the distance change. */
s32 updateSoundSource(u16 arg0, Vec3 *arg1) {
    Vec3 pos;
    s32 x, y, z;
    u32 dist;
    SoundSrc *src;

    if (zsndSourceInitialized == 0) {
        sndAssert("fzsndSourceInitialized", "zsndsrc.c", 0xF8);
    }
    if (arg0 == 0xFFFF) {
        sndAssert("handle != kzsndSourceInvalid", "zsndsrc.c", 0xF9);
    }

    pos.x = arg1->x;
    pos.y = arg1->y;
    pos.z = arg1->z;
    x = (s32) arg1->x;
    y = (s32) arg1->y;
    z = (s32) arg1->z;
    src = &sndSources[arg0];
    dist = x * x + y * y + z * z;

    if (dist < soundMaxDistSq) {
        src->unk20 = 0x7F - ((dist >> 7) * 0x7F) / (soundMaxDistSq >> 7);
        setSoundSourceVolume(arg0, src->unk21);

        if (pos.x != 0.0f && pos.z != 0.0f) {
            if (!(src->flags & 1) && pos.y != 0.0f) {
                rotatePointXY(&pos, atan2Angle(pos.y, pos.z));
            }
            src->unk22 = ((s32) pos.x * 0x7F) / soundPanRange;
        } else {
            src->unk22 = 0;
        }
        setVoicePan(src->unk04, src->unk22);
        src->unk1C = -(s32) ((f32) (s32) (dist - src->dist) * soundPanScale);
        src->unk1C = ((src->unk1C) < -0x2BC ? -0x2BC : (src->unk1C)) >= 0x2BC ? 0x2BC : ((src->unk1C) < -0x2BC ? -0x2BC : (src->unk1C));
        setSoundSourcePitch(arg0, src->unk1E);
    } else {
        src->unk20 = 0;
        setSoundSourceVolume(arg0, src->unk21);
    }

    if (!(src->flags & 0x4000)) {
        playSeqVoice(src->unk04);
        src->flags |= 0x4000;
    }

    src->pos.x = arg1->x;
    src->pos.y = arg1->y;
    src->pos.z = arg1->z;
    src->dist = dist;
    src->unk08 = D_8006E308;
    return 0;
}

