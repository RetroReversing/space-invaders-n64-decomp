#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
void setEffectAccel(void *, f32, f32, f32);
void setEffectHandler(void *, s32, s32, s32);
void *spawnEffect(s32);
s32 soundCommand(s32, s32, s32, s32, s32);
extern s32 bombReloadTable[];
extern s32 bombPatternStep;
extern u8 bombPatternCycles;
extern f64 D_800990F0;
extern s32 onBombHitEvent;
/* Per-frame alien bomb drop: until 51 bombs are out, it counts the reload timer down, then drops a bomb at the drop point with a sideways drift from a fixed pattern. */
void dropAlienBombs(BombStage *stage)
{
    f32 drift;
    void *bomb;

    if (stage->bombCount < 0x33) {
        if (stage->reloadTimer != 0) {
            stage->reloadTimer -= 1;
            return;
        }
        stage->reloadTimer = bombReloadTable[stage->reloadIndex];
        bomb = spawnEffect(0xF);
        if (bombPatternCycles & 1) {
            switch (bombPatternStep++ % 5) {
            case 0:
                drift = 10.0f;
                break;
            case 1:
                drift = -10.0f;
                break;
            case 2:
                drift = 5.0f;
                break;
            case 3:
                drift = 0.0f;
                break;
            default:
                drift = -5.0f;
                bombPatternStep = 0;
                bombPatternCycles += 1;
                break;
            }
        } else {
            switch (bombPatternStep++ % 4) {
            case 0:
                drift = 4.0f;
                break;
            case 1:
                drift = -4.0f;
                break;
            case 2:
                drift = 2.0f;
                break;
            default:
                drift = -2.0f;
                bombPatternStep = 0;
                bombPatternCycles += 1;
                break;
            }
        }
        setEffectPosition(bomb, stage->x, stage->y + stage->dropOffsetY, stage->z);
        setEffectVelocity(bomb, (f32) ((f64) drift / D_800990F0), 3.75f, 0.0f);
        setEffectAccel(bomb, 0.0f, 0.0f, 0.0f);
        *(void **)((s8 *) bomb + 0x9C) = stage;
        setEffectHandler(bomb, (s32) &onBombHitEvent, (s32) stage, 1);
        stage->bombCount += 1;
        soundCommand(0xBC2, 0, 1, 0, 0);
    }
}
