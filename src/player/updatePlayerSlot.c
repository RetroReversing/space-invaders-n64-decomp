#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[5];
    u8 unk5;
} SpriteInner;

typedef struct {
    u8 pad0[0x48];
    SpriteInner *unk48;
} SpriteObj;

typedef struct {
    u8 pad0[0x9C];
    void *owner;
    void *target;
} Effect;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0x12];
    u8 unk14;
    u8 unk15;
} Alien;

typedef struct {
    u8 unk0;           /* 0x00 */
    u8 unk1;           /* 0x01 */
    u8 pad2[2];        /* 0x02 */
    void *unk4;        /* 0x04 */
    f32 pos[3];        /* 0x08 */
    f32 prevPos[3];    /* 0x14 */
    f32 speed;         /* 0x20 */
    u8 pad24[3];       /* 0x24 */
    u8 ctrl;           /* 0x27 */
    s32 playerIdx;     /* 0x28 */
    s32 anim;          /* 0x2C */
    s8 animDirty;      /* 0x30 */
    u8 pad31[3];       /* 0x31 */
    s32 bobIdx;        /* 0x34 */
    s32 unk38;         /* 0x38 */
    f32 minX;          /* 0x3C */
    f32 maxX;          /* 0x40 */
    s32 special;       /* 0x44 */
    Effect *unk48;     /* 0x48 */
    Effect *unk4C;     /* 0x4C */
    s32 maxShots;      /* 0x50 */
    s32 activeShots;   /* 0x54 */
    u8 weapon;         /* 0x58 */
    u8 pad59[3];       /* 0x59 */
    s32 unk5C;         /* 0x5C */
    u8 pad60[4];       /* 0x60 */
    u8 unk64;          /* 0x64 */
    u8 pad65[0xF];     /* 0x65 */
    u8 dead;           /* 0x74 */
    u8 pad75[3];       /* 0x75 */
    s32 respawnTimer;  /* 0x78 */
    s32 blinkTimer;    /* 0x7C */
    s32 deadFrames;    /* 0x80 */
    u8 visible;        /* 0x84 */
    s8 lives;          /* 0x85 */
    u8 pad86[0xA];     /* 0x86 */
    void *unk90;       /* 0x90 */
    void *unk94;       /* 0x94 */
    void *unk98;       /* 0x98 */
    SpriteObj *unk9C;  /* 0x9C */
    SpriteObj *unkA0;  /* 0xA0 */
    u8 unkA4;          /* 0xA4 */
    u8 unkA5;          /* 0xA5 */
    u8 unkA6;          /* 0xA6 */
    u8 padA7;          /* 0xA7 */
    s32 unkA8;         /* 0xA8 */
    u8 unkAC;          /* 0xAC */
    u8 unkAD;          /* 0xAD */
    u8 unkAE;          /* 0xAE */
    u8 padAF;          /* 0xAF */
    f32 unkB0;         /* 0xB0 */
    f32 unkB4;         /* 0xB4 */
    void *unkB8;       /* 0xB8 */
    s32 unkBC;         /* 0xBC */
} PlayerSlot;

void copyObjectPosition(void *, void *);
void disableObj(void *);
void enableObj(void *);
void getObjPosition(void *, s32, s32, void *);
void releaseEntitySprites(void *);
void startPlayerHover(void *);
void queuePlayerPfsRequest(s32, s32, s32, s32, u16);
void func_8004ADA4(void);
void releaseSpriteObj(void *);
s32 getActionPressedMask(u8, u8);
void notifyAlienAttack(u8, u8 *);
void queueSpriteRelease(void *);
u32 randomU32(void);
void releaseEffect(void *);
void releaseObjSlot(void *);
void resetObjState(void *);
void resetStageSlots(void *);
void setEffectAccel(void *, f32, f32, f32);
void setEffectHandler(void *, s32, s32, s32);
void setEffectGroupPosition(void *, f32, f32, f32);
void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
void noopStateHandler(void *, s32, s32);
void soundCommand(s32, s32, s32, s32, s32);
void setObjPosition(void *, void *);
f32 sinAngle(s16);
void *spawnEffect(s32);
void updateMarchSound(void);

extern s32 playerFireCooldown;
extern s32 D_8006FDBC[];
extern s32 emitterYOffsets[];
extern u8 D_80070420;
extern s32 D_800C02CC;
extern s32 D_800D7598;
extern s32 D_800D8FC8;
extern s32 D_800D8FDC;
extern s32 D_800DA2EC[];
extern s32 D_800E4EF0;
extern s32 D_800E6EFC;
extern f32 D_800E73B0;
extern s32 D_800E774C;
extern s32 D_800E7750;
extern u8 alienCols;
extern Alien ***alienGrid;
extern u8 alienRows;
extern s32 handleShotHit;
extern PlayerSlot gPlayers[4];
extern u8 soundsDisabled;
extern u8 twoPlayerMode;

/* Updates one player's ship for a frame: respawn and blink, movement and bobbing, its sprite parts, firing, and the special weapons. */ void updatePlayerSlot(s32 arg0) {
    PlayerSlot *player;
    s32 i;
    u8 maxTargets;
    s32 bestType;
    u8 moved;
    Effect *eff;
    Alien *alien;
    f32 pos[3];
    f32 pos2[3];
    f32 pos3[3];
    f32 pos4[3];
    f32 zeroVec[3];

    moved = 0;
    if (arg0 >= 4) {
        return;
    }
    player = &gPlayers[arg0];
    if (player->unk0 == 0 || player->unk1 == 0) {
        return;
    }

    if (player->unk64 == 0) {
        releaseSpriteObj(player->unk94);
        releaseSpriteObj(player->unk98);
    }
    if (soundsDisabled == 0) {
        noopStateHandler(player->unk4, 3, 0x808080);
        noopStateHandler(player->unk4, 4, 0x808080);
        noopStateHandler(player->unk4, 8, 0x808080);
    }
    player->prevPos[0] = player->pos[0];
    player->prevPos[1] = player->pos[1];
    player->prevPos[2] = player->pos[2];

    if (player->dead == 1) {
        if (player->lives >= 0) {
            player->deadFrames++;
            if (player->deadFrames >= 0xB5) {
                player->deadFrames = 0;
                player->respawnTimer = 5;
            }
        }
        if ((player->lives == -1 || player->respawnTimer != -1) && --player->respawnTimer <= 0) {
            if (player->lives == -1) {
                u8 allDead = 1;
                for (i = 0; i < 4; i++) {
                    player = gPlayers + i;
                    if (player->unk0 == 1 && player->lives != -1) {
                        allDead = 0;
                        break;
                    }
                }
                if (twoPlayerMode == 1 && (D_800E774C >= 0 || D_800E7750 >= 0)) {
                    allDead = 0;
                }
                if (allDead == 1) {
                    func_8004ADA4();
                }
            } else {
                player->dead = 0;
                player->respawnTimer = -1;
                if (soundsDisabled == 0) {
                    player->blinkTimer = 90;
                }
                player->maxShots = D_800E4EF0;
                player->weapon = 0;
                player->activeShots = 0;
                if (D_800E4EF0 == 2) {
                    player->weapon = 5;
                }
                if (player->unk5C > 0) {
                    releaseEntitySprites(player);
                }
                resetObjState(player->unk4);
                enableObj(player->unk4);
                setObjPosition(player->unk4, player->pos);
                if (D_80070420 == 0) {
                    updateMarchSound();
                }
            }
        }
        return;
    }

    if (player->blinkTimer != 0) {
        player->blinkTimer--;
        if (player->blinkTimer >= 2) {
            if (player->blinkTimer == (player->blinkTimer / 3) * 3) {
                if (player->visible != 0) {
                    disableObj(player->unk4);
                    releaseSpriteObj(player->unk90);
                    releaseSpriteObj(player->unk9C);
                    releaseSpriteObj(player->unkA0);
                    player->visible = 0;
                } else {
                    releaseObjSlot(player->unk4);
                    enableObj(player->unk4);
                    resetObjState(player->unk4);
                    if (soundsDisabled == 0) {
                        queueSpriteRelease(player->unk90);
                        queueSpriteRelease(player->unk9C);
                        queueSpriteRelease(player->unkA0);
                    }
                    player->visible = 1;
                }
            }
        } else {
            releaseObjSlot(player->unk4);
            enableObj(player->unk4);
            resetObjState(player->unk4);
            if (soundsDisabled == 0) {
                queueSpriteRelease(player->unk90);
                queueSpriteRelease(player->unk9C);
                queueSpriteRelease(player->unkA0);
            }
            player->visible = 1;
            player->blinkTimer = 0;
        }
    }

    if (player->unk38 != 0) {
        player->unk38--;
    } else {
        if (player->unkAC != 0) {
            if (player->unkAE == 0) {
                if (player->unkAD == 1) {
                    player->unkAC = 0;
                } else {
                    player->unkAE = 30;
                    player->unkAD = 1;
                }
            }
            player->unkB4 = sinAngle((s16)((s32)player->unkB0 + 0x4000)) * 1500.0f;
            if (player->unkAD == 0) {
                player->unkB0 -= 1638.4f;
            } else {
                player->unkB0 += 546.13336f;
            }
            player->unkAE--;
            if (player->unkAC != 0) {
                player->pos[1] = 915.0f - player->unkB4;
            } else {
                player->pos[1] = 915.0f;
            }
        } else {
            if (getActionPressedMask(player->ctrl, 3) != 0) {
                player->unkA5 = 0;
                player->unkA6 = 1;
                randomU32();
                if (player->pos[0] > player->minX) {
                    player->pos[0] -= player->speed;
                }
                if (player->anim != 1 && player->anim != 2) {
                    player->anim = 1;
                    player->animDirty = 1;
                }
                moved = 1;
            }
            if (getActionPressedMask(player->ctrl, 4) != 0) {
                player->unkA5 = 0;
                player->unkA6 = 1;
                randomU32();
                if (player->pos[0] < player->maxX) {
                    player->pos[0] += player->speed;
                }
                if (player->anim != 4 && player->anim != 5) {
                    player->anim = 4;
                    player->animDirty = 1;
                }
                moved = 1;
            }
            if (moved == 0) {
                player->unkA5 = 2;
                player->unkA6 = 4;
                switch (player->anim) {
                case 1:
                    player->anim = 3;
                    player->animDirty = 1;
                    break;
                case 2:
                    player->anim = 3;
                    player->animDirty = 1;
                    break;
                case 4:
                    player->anim = 6;
                    player->animDirty = 1;
                    break;
                case 5:
                    player->anim = 6;
                    player->animDirty = 1;
                    break;
                }
            }
        }

        pos[0] = player->pos[0];
        pos[1] = player->pos[1] + (f32)emitterYOffsets[player->bobIdx];
        pos[2] = player->pos[2];
        setObjPosition(player->unk4, pos);

        if (soundsDisabled == 0) {
            player->bobIdx++;
            if (player->bobIdx >= 24) {
                player->bobIdx = 0;
            }
            pos2[0] = player->pos[0];
            pos2[1] = 1040.0f;
            pos2[2] = player->pos[2];
            copyObjectPosition(player->unk90, pos2);

            if (player->unk64 != 0) {
                pos3[0] = player->pos[0];
                pos3[1] = (player->pos[1] - 50.0f) + (f32)emitterYOffsets[player->bobIdx];
                pos3[2] = player->pos[2];
                copyObjectPosition(player->unk94, pos3);

                pos3[0] = player->pos[0];
                pos3[1] = (player->pos[1] - 30.0f) + (f32)emitterYOffsets[player->bobIdx];
                pos3[2] = player->pos[2] - 50.0f;
                copyObjectPosition(player->unk98, pos3);
            }

            zeroVec[0] = zeroVec[1] = zeroVec[2] = 0.0f;
            getObjPosition(player->unk4, 5, (s32)zeroVec, pos4);
            pos4[0] -= 50.0f;
            pos4[1] += 80.0f;
            copyObjectPosition(player->unk9C, pos4);

            getObjPosition(player->unk4, 4, (s32)zeroVec, pos4);
            pos4[0] += 50.0f;
            pos4[1] += 80.0f;
            copyObjectPosition(player->unkA0, pos4);

            if (player->unkA8 == -1) {
                player->unkA4--;
                if (player->unkA4 <= player->unkA5) {
                    player->unkA4 = player->unkA5;
                    player->unkA8 = 1;
                }
            } else {
                player->unkA4++;
                if (player->unkA4 >= player->unkA6) {
                    player->unkA4 = player->unkA6;
                    player->unkA8 = -1;
                }
            }
            player->unk9C->unk48->unk5 = player->unkA4;
            player->unkA0->unk48->unk5 = player->unkA4;

            if (player->unkB8 != NULL) {
                setEffectPosition(player->unkB8, player->pos[0], player->pos[1] - 161.0f, player->pos[2]);
                if (--player->unkBC <= 0) {
                    releaseEffect(player->unkB8);
                    player->unkB8 = NULL;
                }
            }
        }
    }

    if (soundsDisabled != 0) {
        if (playerFireCooldown > 0) {
            playerFireCooldown--;
        }
    }

    if (getActionPressedMask(player->ctrl, 1) & 1) {
        randomU32();
        if (player->maxShots > player->activeShots && (soundsDisabled == 0 || playerFireCooldown == 0)) {
            player->unk48 = spawnEffect(0);
            setEffectPosition(player->unk48, player->pos[0], player->pos[1] - 161.0f, player->pos[2]);
            setEffectVelocity(player->unk48, 0.0f, (f32)-D_800C02CC * D_800E73B0, 0.0f);
            setEffectAccel(player->unk48, 0.0f, 0.0f, 0.0f);
            setEffectHandler(player->unk48, (s32)&handleShotHit, (s32)player, 0);
            setEffectGroupPosition(player->unk48, 180.0f, 0.0f, 180.0f);
            player->unk48->owner = player;
            player->activeShots++;
            D_800DA2EC[player->playerIdx]++;
            if (player->weapon == 4) {
                soundCommand(0xBB8, 0, 2, 0x190, 0);
            } else {
                soundCommand(0xBB8, 0, 2, 0, 0);
            }
            notifyAlienAttack(1, NULL);
            noopStateHandler(player->unk4, 8, 0xFFFFFF);

            switch (player->weapon) {
            case 1: {
                eff = spawnEffect(0x41);
                setEffectPosition(eff, player->pos[0] - 161.0f, player->pos[1] - 161.0f, player->pos[2]);
                setEffectVelocity(eff, (f32)-D_800C02CC * D_800E73B0, (f32)-D_800C02CC * D_800E73B0, 0.0f);
                setEffectAccel(eff, 0.0f, 0.0f, 0.0f);
                setEffectHandler(eff, (s32)&handleShotHit, (s32)player, 0x41);
                setEffectGroupPosition(eff, 180.0f, 0.0f, 135.0f);
                eff->owner = player;

                eff = spawnEffect(0x41);
                setEffectPosition(eff, player->pos[0] + 161.0f, player->pos[1] - 161.0f, player->pos[2]);
                setEffectVelocity(eff, (f32)D_800C02CC * D_800E73B0, (f32)-D_800C02CC * D_800E73B0, 0.0f);
                setEffectAccel(eff, 0.0f, 0.0f, 0.0f);
                setEffectHandler(eff, (s32)&handleShotHit, (s32)player, 0x41);
                setEffectGroupPosition(eff, 180.0f, 0.0f, 225.0f);
                eff->owner = player;
                break;
            }
            case 2: {
                eff = spawnEffect(0x42);
                setEffectHandler(eff, (s32)&handleShotHit, (s32)player, 0x42);
                setEffectPosition(eff, player->pos[0] - 110.0f, player->pos[1] - 50.0f, player->pos[2]);
                setEffectAccel(eff, 0.0f, (f32)D_800D7598, 0.0f);
                setEffectVelocity(eff, (f32)-D_800D8FDC, (f32)-D_800E6EFC, 0.0f);
                eff->owner = player;

                eff = spawnEffect(0x42);
                setEffectHandler(eff, (s32)&handleShotHit, (s32)player, 0x42);
                setEffectPosition(eff, player->pos[0] + 110.0f, player->pos[1] - 50.0f, player->pos[2]);
                setEffectAccel(eff, 0.0f, (f32)D_800D7598, 0.0f);
                setEffectVelocity(eff, (f32)D_800D8FDC, (f32)-D_800E6EFC, 0.0f);
                eff->owner = player;
                break;
            }
            }
        }
    }

    if (getActionPressedMask(player->ctrl, 2) != 0 && player->special > 0) {
        queuePlayerPfsRequest(player->ctrl, 0, 0xFFFF, 0x10, 1);
        switch (player->special) {
        case 26: {
            Alien *targets[8];
            s32 tries = 0;
            s32 bestCount = 0;
            u8 count;
            s32 row;
            s32 c;
            s32 col;

            bestType = 0;
            for (i = 0; i < 16; i++) {
                c = 0;
                for (col = 0; col < alienCols; col++) {
                    for (row = 0; row < alienRows; row++) {
                        alien = alienGrid[row][col];
                        if (alien != NULL && alien->unk15 == i) {
                            c += (u32)(alien->unk14 - 3) < 6U;
                        }
                    }
                }
                if (bestCount < c) {
                    bestType = i;
                    bestCount = c;
                }
            }

            maxTargets = 8;
            if (bestCount < 8) {
                maxTargets = bestCount;
            }
            for (c = 7; c >= 0; c--) {
                targets[c] = NULL;
            }

            count = 0;
            {
                s32 j;
            for (j = 0; j < maxTargets; j++) {
                u8 dir;
                u8 found;
                eff = NULL;
                found = 0;
                row = randomU32() % alienRows;
                col = randomU32() % alienCols;
                dir = randomU32() & 1;

                do {
                    alien = alienGrid[row][col];
                    if (alien != NULL && alien->unk15 == bestType && alien->unk0 == 1 && (u32)(alien->unk14 - 3) < 6U) {
                        found = 1;
                        for (c = 0; c < count; c++) {
                            if (targets[c] == alien) {
                                found = 0;
                                break;
                            }
                        }
                        if (found) {
                            eff = spawnEffect(D_8006FDBC[player->special]);
                            setEffectPosition(eff, player->pos[0], player->pos[1] - 161.0f, player->pos[2]);
                            setEffectHandler(eff, (s32)&handleShotHit, (s32)player, D_8006FDBC[player->special]);
                            eff->target = alien;
                            targets[count] = alien;
                            count++;
                            break;
                        }
                    }
                    if (!found) {
                        if (dir != 0) {
                            if (col == 0) {
                                col = alienCols - 1;
                                row++;
                                if (row == alienRows) {
                                    row = 0;
                                }
                            } else {
                                col--;
                            }
                        } else {
                            col++;
                            if (col == alienCols) {
                                col = 0;
                                row++;
                                if (row == alienRows) {
                                    row = 0;
                                }
                            }
                        }
                        tries++;
                        if (tries >= 5000) {
                            found = 1;
                        }
                    }
                } while (!found);
                if (eff != NULL) {
                    f32 vx = sinAngle(-0x2AA8 + j * 0x0E38) * (f32)D_800D8FC8;
                    f32 vy = sinAngle(0x1558 + j * 0x0E38) * (f32)-D_800D8FC8;
                    setEffectVelocity(eff, vx, vy, 0.0f);
                    setEffectAccel(eff, 0.0f, 0.0f, 0.0f);
                }
            }
            }
            resetStageSlots(player);
            break;
        }
        case 28: {
            eff = spawnEffect(0x3B);
            setEffectPosition(eff, player->pos[0], player->pos[1] - 161.0f, player->pos[2]);
            setEffectHandler(eff, (s32)&handleShotHit, (s32)player, 0x3B);
            setEffectVelocity(eff, 0.0f, 0.0f, 0.0f);
            setEffectAccel(eff, 0.0f, 0.0f, 0.0f);
            resetStageSlots(player);
            break;
        }
        case 30: {
            for (i = 0; i < 5; i++) {
                eff = spawnEffect(0x3D);
                setEffectPosition(eff, player->pos[0], player->pos[1] - 161.0f, player->pos[2]);
                setEffectHandler(eff, (s32)&handleShotHit, (s32)player, 0x3D);
                setEffectAccel(eff, 0.0f, 0.0f, 0.0f);
                switch (i) {
                case 0:
                    setEffectVelocity(eff, -(f32)D_800D8FC8, (f32)-D_800D8FC8, 0.0f);
                    break;
                case 1:
                    setEffectVelocity(eff, -(f32)(D_800D8FC8 >> 1), (f32)-D_800D8FC8, 0.0f);
                    break;
                case 2:
                    setEffectVelocity(eff, 0.0f, (f32)-D_800D8FC8, 0.0f);
                    break;
                case 3:
                    setEffectVelocity(eff, (f32)(D_800D8FC8 >> 1), (f32)-D_800D8FC8, 0.0f);
                    break;
                case 4:
                    setEffectVelocity(eff, (f32)D_800D8FC8, (f32)-D_800D8FC8, 0.0f);
                    break;
                }
            }
            resetStageSlots(player);
            break;
        }
        case 31:
            if (player->unkAC == 0) {
                startPlayerHover(player);
                resetStageSlots(player);
                soundCommand(0xBC2, 0, 1, 0, 0);
                return;
            }
            break;
        case 33:
            if (player->unkB8 == NULL) {
                Effect *eff = spawnEffect(0x3E);
                player->unkB8 = eff;
                setEffectPosition(eff, player->pos[0], player->pos[1] - 161.0f, player->pos[2]);
                setEffectHandler(player->unkB8, (s32)&handleShotHit, (s32)player, 0x3E);
                setEffectVelocity(player->unkB8, 0.0f, 0.0f, 0.0f);
                setEffectAccel(player->unkB8, 0.0f, 0.0f, 0.0f);
                player->unkBC = 60;
                resetStageSlots(player);
                soundCommand(0xBC2, 0, 2, 0, 0);
                return;
            }
            break;
        case 34: {
            f32 x;
            x = -1100.0f;
            for (i = 0; i < 4; i++) {
                eff = spawnEffect(0x3F);
                setEffectPosition(eff, x, player->pos[1], player->pos[2]);
                setEffectVelocity(eff, 0.0f, (f32)-D_800C02CC * D_800E73B0, 0.0f);
                setEffectAccel(eff, 0.0f, 0.0f, 0.0f);
                setEffectHandler(eff, (s32)&handleShotHit, (s32)player, 0x3F);
                setEffectGroupPosition(eff, 180.0f, 0.0f, 180.0f);
                x += 250.0f;
            }
            i = 0;
            x = 1100.0f;
            for (; i < 4; i++) {
                eff = spawnEffect(0x3F);
                setEffectPosition(eff, x, player->pos[1], player->pos[2]);
                setEffectVelocity(eff, 0.0f, (f32)-D_800C02CC * D_800E73B0, 0.0f);
                setEffectAccel(eff, 0.0f, 0.0f, 0.0f);
                setEffectHandler(eff, (s32)&handleShotHit, (s32)player, 0x3F);
                setEffectGroupPosition(eff, 180.0f, 0.0f, 180.0f);
                x -= 250.0f;
            }
            soundCommand(0xBB8, 0, 0, -300, 0);
            resetStageSlots(player);
            break;
        }
        case 6:
        default:
            randomU32();
            if (player->unk4C == NULL) {
                player->unk4C = spawnEffect(D_8006FDBC[player->special]);
                setEffectPosition(player->unk4C, player->pos[0], player->pos[1] - 161.0f, player->pos[2]);
                setEffectHandler(player->unk4C, (s32)&handleShotHit, (s32)player, D_8006FDBC[player->special]);
                switch (D_8006FDBC[player->special]) {
                case 0x2D:
                case 0x2E:
                case 0x32:
                case 0x33:
                case 0x36:
                case 0x38:
                case 0x3C:
                    setEffectVelocity(player->unk4C, 0.0f, (f32)-D_800D8FC8, 0.0f);
                    setEffectAccel(player->unk4C, 0.0f, 0.0f, 0.0f);
                    break;
                case 0x30:
                case 0x3A:
                    setEffectVelocity(player->unk4C, 0.0f, (f32)-D_800D8FC8 / 2.0f, 0.0f);
                    setEffectAccel(player->unk4C, 0.0f, 0.0f, 0.0f);
                    break;
                }
                soundCommand(0xBB8, 0, 0, 0, 0);
                resetStageSlots(player);
            }
            break;
        }
    }
}




