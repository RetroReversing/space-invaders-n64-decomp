# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_modeTable30` | 24 | 140 bytes | 4 | 66: [updateSelectMenu](../src/input/updateSelectMenu.c "[[updateSelectMenu]]"), [runModeTable](../src/game/runModeTable.c "[[runModeTable]]"), [drawMenuEntries](../src/effects/drawMenuEntries.c "[[drawMenuEntries]]"), [modeCmdLoadTextureBlock](../src/effects/modeCmdLoadTextureBlock.c "[[modeCmdLoadTextureBlock]]"), [modeClearFlags](../src/effects/modeClearFlags.c "[[modeClearFlags]]"), … |
| `S_gPlayers` | 61 | 192 bytes | 1 | 48: [updateHomingObj](../src/entities/updateHomingObj.c "[[updateHomingObj]]"), [updateAlienGrid](../src/entities/updateAlienGrid.c "[[updateAlienGrid]]"), [alienTryFire](../src/entities/alienTryFire.c "[[alienTryFire]]"), [handleCollisionEvent](../src/entities/handleCollisionEvent.c "[[handleCollisionEvent]]"), [countEffectsLeft](../src/effects/countEffectsLeft.c "[[countEffectsLeft]]"), … |
| `S_fleetSlots` | 41 | 160 bytes | 0 | 41: [resetFleetState](../src/entities/aliens/resetFleetState.c "[[resetFleetState]]"), [getFleetSlotPhase](../src/entities/getFleetSlotPhase.c "[[getFleetSlotPhase]]"), [activateFleetSlots](../src/entities/activateFleetSlots.c "[[activateFleetSlots]]"), [freeFleetSlots](../src/entities/freeFleetSlots.c "[[freeFleetSlots]]"), [addFleetMember](../src/entities/aliens/addFleetMember.c "[[addFleetMember]]"), … |
| `S_destroyAlien_arg0` | 65 | 200 bytes | 0 | 40: [spawnAlienAtGrid](../src/entities/aliens/spawnAlienAtGrid.c "[[spawnAlienAtGrid]]"), [destroyAlien](../src/entities/destroyAlien.c "[[destroyAlien]]"), [explodeAlien](../src/entities/explodeAlien.c "[[explodeAlien]]"), [clearAlienGrid](../src/entities/clearAlienGrid.c "[[clearAlienGrid]]"), [updateHomingObj](../src/entities/updateHomingObj.c "[[updateHomingObj]]"), … |
| `S_alienGrid_0` | 2 | 8 bytes | 0 | 23: [spawnAlienAtGrid](../src/entities/aliens/spawnAlienAtGrid.c "[[spawnAlienAtGrid]]"), [destroyAlien](../src/entities/destroyAlien.c "[[destroyAlien]]"), [findAlienGridSlot](../src/entities/aliens/findAlienGridSlot.c "[[findAlienGridSlot]]"), [initAlienGrid](../src/entities/aliens/initAlienGrid.c "[[initAlienGrid]]"), [clearAlienGrid](../src/entities/clearAlienGrid.c "[[clearAlienGrid]]"), … |
| `S_destroyAlien_ret` | 2 | 8 bytes | 0 | 23: [spawnAlienAtGrid](../src/entities/aliens/spawnAlienAtGrid.c "[[spawnAlienAtGrid]]"), [destroyAlien](../src/entities/destroyAlien.c "[[destroyAlien]]"), [findAlienGridSlot](../src/entities/aliens/findAlienGridSlot.c "[[findAlienGridSlot]]"), [initAlienGrid](../src/entities/aliens/initAlienGrid.c "[[initAlienGrid]]"), [clearAlienGrid](../src/entities/clearAlienGrid.c "[[clearAlienGrid]]"), … |
| `S_setObjReleasedFlag_arg0` | 33 | 616 bytes | 0 | 22: [loadSpriteObj](../src/gfx/loadSpriteObj.c "[[loadSpriteObj]]"), [setSpriteObjState](../src/gfx/setSpriteObjState.c "[[setSpriteObjState]]"), [initRecordTable](../src/gfx/initRecordTable.c "[[initRecordTable]]"), [spawnEntity](../src/entities/spawnEntity.c "[[spawnEntity]]"), [setObjReleasedFlag](../src/gfx/setObjReleasedFlag.c "[[setObjReleasedFlag]]"), … |
| `S_wobbleGroupMembers_arg0` | 51 | 408 bytes | 0 | 21: [wobbleGroupMembers](../src/entities/aliens/wobbleGroupMembers.c "[[wobbleGroupMembers]]"), [tickDyingSlot](../src/entities/tickDyingSlot.c "[[tickDyingSlot]]"), [updateInvaderGroup](../src/entities/updateInvaderGroup.c "[[updateInvaderGroup]]"), [updateBoss](../src/entities/aliens/updateBoss.c "[[updateBoss]]"), [updateBossGroup](../src/entities/updateBossGroup.c "[[updateBossGroup]]"), … |
| `S_pfsHandles` | 12 | 102 bytes | 0 | 19: `osGbpakInit`, [\_\_osMotorAccess](../src/os/pfs/__osMotorAccess.c "[[__osMotorAccess]]"), [osMotorInit](../src/os/pfs/osMotorInit.c "[[osMotorInit]]"), `osPfsAllocateFile`, `__osPfsDeclearPage`, … |
| `S_readTrackOperand_arg0` | 18 | 68 bytes | 0 | 17: [updateSeqTracks](../src/audio/updateSeqTracks.c "[[updateSeqTracks]]"), [freeSeqTrack](../src/audio/freeSeqTrack.c "[[freeSeqTrack]]"), [resetSeqTrack](../src/audio/resetSeqTrack.c "[[resetSeqTrack]]"), [releaseSeqTrack](../src/audio/releaseSeqTrack.c "[[releaseSeqTrack]]"), [stopSeqTrack](../src/audio/stopSeqTrack.c "[[stopSeqTrack]]"), … |
| `S_collisionHitFlag` | 8 | 32 bytes | 0 | 15: [findCollidingSlot](../src/entities/findCollidingSlot.c "[[findCollidingSlot]]"), [findAlienHit](../src/entities/findAlienHit.c "[[findAlienHit]]"), [testObjBoxHitsPlayer](../src/entities/testObjBoxHitsPlayer.c "[[testObjBoxHitsPlayer]]"), [findTimedEntryHit](../src/entities/findTimedEntryHit.c "[[findTimedEntryHit]]"), [findObjectEntryHit](../src/entities/findObjectEntryHit.c "[[findObjectEntryHit]]"), … |
| `S_objPool` | 24 | 280 bytes | 0 | 14: [testAlienGridHit](../src/entities/testAlienGridHit.c "[[testAlienGridHit]]"), [testObjHitsSlotRect](../src/entities/testObjHitsSlotRect.c "[[testObjHitsSlotRect]]"), [testObjHitsFixedRect](../src/entities/testObjHitsFixedRect.c "[[testObjHitsFixedRect]]"), [testObjHitsCountdownSlot](../src/entities/testObjHitsCountdownSlot.c "[[testObjHitsCountdownSlot]]"), [testObjBeyondTop](../src/entities/testObjBeyondTop.c "[[testObjBeyondTop]]"), … |
| `S_sndpDriver` | 10 | 80 bytes | 0 | 14: `alSndpNew`, `alSndpAllocate`, `alSndpDeallocate`, [setSndpVoiceIndex](../src/audio/setSndpVoiceIndex.c "[[setSndpVoiceIndex]]"), `alSndpPlay`, … |
| `S_handlePfsMessage_arg0` | 4 | 12 bytes | 0 | 12: [handlePfsMessage](../src/os/pfs/handlePfsMessage.c "[[handlePfsMessage]]"), [pfsRunContQuery](../src/os/pfs/pfsRunContQuery.c "[[pfsRunContQuery]]"), [replyPfsPlugStatus](../src/os/pfs/replyPfsPlugStatus.c "[[replyPfsPlugStatus]]"), [probePfsChannels](../src/os/pfs/probePfsChannels.c "[[probePfsChannels]]"), [loadSaveFromPak](../src/os/pfs/loadSaveFromPak.c "[[loadSaveFromPak]]"), … |
| `S___osRunningThread` | 2 | 284 bytes | 0 | 12: [osJamMesg](../src/os/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/os/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/os/osSendMesg.c "[[osSendMesg]]"), [osGetThreadPri](../src/os/osGetThreadPri.c "[[osGetThreadPri]]"), [osSetThreadPri](../src/os/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 11: [osJamMesg](../src/os/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/os/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/os/osSendMesg.c "[[osSendMesg]]"), [osGetThreadPri](../src/os/osGetThreadPri.c "[[osGetThreadPri]]"), [osSetThreadPri](../src/os/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S_D_800E6F00` | 19 | 76 bytes | 0 | 11: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), [alAudioFrame](../src/audio/alAudioFrame.c "[[alAudioFrame]]"), [\_\_allocParam](../src/audio/__allocParam.c "[[__allocParam]]"), [pushAudioFreeNode](../src/audio/pushAudioFreeNode.c "[[pushAudioFreeNode]]"), [collectPVoices](../src/audio/collectPVoices.c "[[collectPVoices]]"), … |
| `S_readTextureEntry_arg1` | 15 | 32 bytes | 0 | 11: [buildSpriteQuad](../src/gfx/buildSpriteQuad.c "[[buildSpriteQuad]]"), [buildRenderItemQuad](../src/gfx/buildRenderItemQuad.c "[[buildRenderItemQuad]]"), `func_800031CC`, `buildTextureBlockDisplayList`, [drawSprite](../src/gfx/drawSprite.c "[[drawSprite]]"), … |
| `S_viCtxBuf` | 11 | 48 bytes | 0 | 11: [getSchedTaskSlot1](../src/os/getSchedTaskSlot1.c "[[getSchedTaskSlot1]]"), [getNextSchedTaskType](../src/os/getNextSchedTaskType.c "[[getNextSchedTaskType]]"), [viMgrMain](../src/os/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../src/os/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../src/os/osViSetMode.c "[[osViSetMode]]"), … |
| `S_timedEntryTable` | 24 | 144 bytes | 0 | 10: [findTimedEntryHit](../src/entities/findTimedEntryHit.c "[[findTimedEntryHit]]"), [tickDigitSlotAnim](../src/effects/tickDigitSlotAnim.c "[[tickDigitSlotAnim]]"), [syncChildPositions](../src/effects/syncChildPositions.c "[[syncChildPositions]]"), [updateTimedEvents](../src/effects/updateTimedEvents.c "[[updateTimedEvents]]"), [resetEffectState](../src/effects/resetEffectState.c "[[resetEffectState]]"), … |
| `S_sndSources` | 12 | 35 bytes | 0 | 9: [initSoundSources](../src/audio/initSoundSources.c "[[initSoundSources]]"), [shutdownSoundSources](../src/audio/shutdownSoundSources.c "[[shutdownSoundSources]]"), [tickSoundSourceTimers](../src/audio/tickSoundSourceTimers.c "[[tickSoundSourceTimers]]"), [allocSoundSource](../src/audio/allocSoundSource.c "[[allocSoundSource]]"), [freeSoundSource](../src/audio/freeSoundSource.c "[[freeSoundSource]]"), … |
| `S_gfxDlBuffers` | 12 | 48 bytes | 0 | 9: [drawRenderList](../src/gfx/drawRenderList.c "[[drawRenderList]]"), [emitEntryDisplayLists](../src/gfx/emitEntryDisplayLists.c "[[emitEntryDisplayLists]]"), `func_800031CC`, [drawSprite](../src/gfx/drawSprite.c "[[drawSprite]]"), [emitSegmentSetup](../src/gfx/emitSegmentSetup.c "[[emitSegmentSetup]]"), … |
| `S_updateObjectMatrices_arg0` | 22 | 84 bytes | 0 | 8: [queueObjectForDraw](../src/gfx/queueObjectForDraw.c "[[queueObjectForDraw]]"), [queueEntityForDraw](../src/gfx/queueEntityForDraw.c "[[queueEntityForDraw]]"), [queueSpriteDraw](../src/gfx/queueSpriteDraw.c "[[queueSpriteDraw]]"), [emitObjectDrawRecord](../src/gfx/emitObjectDrawRecord.c "[[emitObjectDrawRecord]]"), [drawRenderList](../src/gfx/drawRenderList.c "[[drawRenderList]]"), … |
| `S_setShadowParams_arg0` | 17 | 218 bytes | 1 | 8: [queueObjectForDraw](../src/gfx/queueObjectForDraw.c "[[queueObjectForDraw]]"), [updateObjectMatrices](../src/gfx/updateObjectMatrices.c "[[updateObjectMatrices]]"), [buildSpriteQuad](../src/gfx/buildSpriteQuad.c "[[buildSpriteQuad]]"), [buildRenderItemQuad](../src/gfx/buildRenderItemQuad.c "[[buildRenderItemQuad]]"), [setShadowParams](../src/effects/setShadowParams.c "[[setShadowParams]]"), … |
| `S_alSynFreeVoice_arg1` | 9 | 48 bytes | 0 | 8: `_handleEvent`, `alSynFreeVoice`, [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../src/audio/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../src/audio/alSynSetPitch.c "[[alSynSetPitch]]"), … |
| `S_updateObjectMatrices_ret` | 8 | 16 bytes | 0 | 8: [drawRenderList](../src/gfx/drawRenderList.c "[[drawRenderList]]"), [updateObjectMatrices](../src/gfx/updateObjectMatrices.c "[[updateObjectMatrices]]"), [buildSpriteQuad](../src/gfx/buildSpriteQuad.c "[[buildSpriteQuad]]"), [buildRenderItemQuad](../src/gfx/buildRenderItemQuad.c "[[buildRenderItemQuad]]"), [buildModelDisplayList](../src/gfx/buildModelDisplayList.c "[[buildModelDisplayList]]"), … |
| `S_freeSeqEvent_arg0` | 7 | 20 bytes | 0 | 8: [updateSeqTracks](../src/audio/updateSeqTracks.c "[[updateSeqTracks]]"), [freeSeqTrack](../src/audio/freeSeqTrack.c "[[freeSeqTrack]]"), [resetSeqTrack](../src/audio/resetSeqTrack.c "[[resetSeqTrack]]"), [releaseSeqTrack](../src/audio/releaseSeqTrack.c "[[releaseSeqTrack]]"), [stopSeqTrack](../src/audio/stopSeqTrack.c "[[stopSeqTrack]]"), … |
| `S__timeToSamples_arg0` | 2 | 72 bytes | 0 | 8: [\_timeToSamples](../src/audio/_timeToSamples.c "[[_timeToSamples]]"), `alSynFreeVoice`, [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../src/audio/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../src/audio/alSynSetPitch.c "[[alSynSetPitch]]"), … |
| `S_objectPool` | 30 | 156 bytes | 0 | 7: [emitObjectDrawRecord](../src/gfx/emitObjectDrawRecord.c "[[emitObjectDrawRecord]]"), [buildRenderItemQuad](../src/gfx/buildRenderItemQuad.c "[[buildRenderItemQuad]]"), [resetPoolSlots](../src/gfx/resetPoolSlots.c "[[resetPoolSlots]]"), [drawPoolObjects](../src/gfx/drawPoolObjects.c "[[drawPoolObjects]]"), [allocSharedPoolSlot](../src/entities/allocSharedPoolSlot.c "[[allocSharedPoolSlot]]"), … |
| `S_loadTextLines_ret` | 30 | 728 bytes | 0 | 7: [initAttractScreen](../src/gfx/initAttractScreen.c "[[initAttractScreen]]"), [initHudDisplay](../src/gfx/initHudDisplay.c "[[initHudDisplay]]"), [clearHudGroup](../src/effects/clearHudGroup.c "[[clearHudGroup]]"), [updateEffectObjects](../src/effects/updateEffectObjects.c "[[updateEffectObjects]]"), [loadTextLines](../src/entities/text/loadTextLines.c "[[loadTextLines]]"), … |
| `S_stageState` | 28 | 420 bytes | 0 | 7: [setupStage](../src/entities/setupStage.c "[[setupStage]]"), [updateGameState](../src/entities/updateGameState.c "[[updateGameState]]"), [initGameSettings](../src/gfx/initGameSettings.c "[[initGameSettings]]"), [updateDyingIfReady](../src/entities/updateDyingIfReady.c "[[updateDyingIfReady]]"), [updateMeterBar](../src/entities/updateMeterBar.c "[[updateMeterBar]]"), … |
| `S_ufoSlots` | 10 | 36 bytes | 0 | 7: [testObjHitsFixedRect](../src/entities/testObjHitsFixedRect.c "[[testObjHitsFixedRect]]"), [handleShotHit](../src/entities/handleShotHit.c "[[handleShotHit]]"), [resetUfoSlots](../src/entities/resetUfoSlots.c "[[resetUfoSlots]]"), [updateUfos](../src/entities/updateUfos.c "[[updateUfos]]"), [spawnUfo](../src/entities/spawnUfo.c "[[spawnUfo]]"), … |
| `S_gSelectEntryTable` | 9 | 20 bytes | 0 | 7: [setSelectEntryState](../src/gfx/setSelectEntryState.c "[[setSelectEntryState]]"), [setCurEntryByte4](../src/gfx/setCurEntryByte4.c "[[setCurEntryByte4]]"), [setCurEntryMode](../src/gfx/setCurEntryMode.c "[[setCurEntryMode]]"), [setCurEntryFlag](../src/game/setCurEntryFlag.c "[[setCurEntryFlag]]"), [setCurEntryField2](../src/game/setCurEntryField2.c "[[setCurEntryField2]]"), … |
| `S_releaseEffect_arg0` | 9 | 276 bytes | 0 | 7: [releaseEffect](../src/effects/releaseEffect.c "[[releaseEffect]]"), [setEffectField40](../src/effects/setEffectField40.c "[[setEffectField40]]"), [setEffectTimer](../src/effects/setEffectTimer.c "[[setEffectTimer]]"), [spawnObjTextBox](../src/effects/spawnObjTextBox.c "[[spawnObjTextBox]]"), [freeEffectBuffer](../src/effects/freeEffectBuffer.c "[[freeEffectBuffer]]"), … |
| `S_readTextureEntry_arg1_1C` | 5 | 16 bytes | 0 | 7: [buildSpriteQuad](../src/gfx/buildSpriteQuad.c "[[buildSpriteQuad]]"), `buildTextureBlockDisplayList`, [drawSprite](../src/gfx/drawSprite.c "[[drawSprite]]"), [loadTextureEntryData](../src/gfx/loadTextureEntryData.c "[[loadTextureEntryData]]"), [setTextureState](../src/gfx/setTextureState.c "[[setTextureState]]"), … |
| `S_hudDigitSlots` | 5 | 20 bytes | 0 | 7: [initHudDisplay](../src/gfx/initHudDisplay.c "[[initHudDisplay]]"), [drawScoreDigits](../src/entities/drawScoreDigits.c "[[drawScoreDigits]]"), [drawPlayer2ScoreDigits](../src/effects/drawPlayer2ScoreDigits.c "[[drawPlayer2ScoreDigits]]"), [refreshHudSlot](../src/effects/refreshHudSlot.c "[[refreshHudSlot]]"), [clearHudGroup](../src/effects/clearHudGroup.c "[[clearHudGroup]]"), … |
| `S_movingObjs` | 9 | 48 bytes | 0 | 6: [findFreeMovingObj](../src/entities/findFreeMovingObj.c "[[findFreeMovingObj]]"), [clearMovingObjs](../src/entities/clearMovingObjs.c "[[clearMovingObjs]]"), [tickMovingObjs](../src/entities/tickMovingObjs.c "[[tickMovingObjs]]"), [findMovingObjNearX](../src/entities/findMovingObjNearX.c "[[findMovingObjNearX]]"), [findObjectEntryHit](../src/entities/findObjectEntryHit.c "[[findObjectEntryHit]]"), … |
| `S_countdownSlots` | 7 | 30 bytes | 0 | 6: [updateGameState](../src/entities/updateGameState.c "[[updateGameState]]"), [initShellBoss](../src/entities/initShellBoss.c "[[initShellBoss]]"), [resetStageVars](../src/entities/resetStageVars.c "[[resetStageVars]]"), [stepBossCountdownSlot](../src/entities/stepBossCountdownSlot.c "[[stepBossCountdownSlot]]"), [tickSlotCountdowns](../src/entities/tickSlotCountdowns.c "[[tickSlotCountdowns]]"), … |
| `S_alSndpSetPriority_ret` | 7 | 48 bytes | 0 | 6: `alSndpNew`, `alSndpAllocate`, `alSndpDeallocate`, `alSndpPlay`, `alSndpGetState`, … |
| `S_updateStageState_arg0` | 26 | 420 bytes | 0 | 5: [updateStageState](../src/gfx/updateStageState.c "[[updateStageState]]"), [updateFleetSweep](../src/entities/updateFleetSweep.c "[[updateFleetSweep]]"), [updateFleetIntro](../src/entities/updateFleetIntro.c "[[updateFleetIntro]]"), [updateEntrySequence](../src/entities/updateEntrySequence.c "[[updateEntrySequence]]"), [updateFleetMovement](../src/entities/updateFleetMovement.c "[[updateFleetMovement]]") |
| `S_applyShadowLevel_arg0` | 26 | 76 bytes | 0 | 5: [applyShadowLevel](../src/gfx/applyShadowLevel.c "[[applyShadowLevel]]"), [initSpriteObjects](../src/gfx/initSpriteObjects.c "[[initSpriteObjects]]"), [updateShadowObjects](../src/gfx/updateShadowObjects.c "[[updateShadowObjects]]"), [duplicateSpriteObj](../src/gfx/duplicateSpriteObj.c "[[duplicateSpriteObj]]"), [copyObjFields](../src/gfx/copyObjFields.c "[[copyObjFields]]") |
| `S_padStates` | 21 | 48 bytes | 0 | 5: [initPfsChannels](../src/os/pfs/initPfsChannels.c "[[initPfsChannels]]"), [claimPoolSlot](../src/os/pfs/claimPoolSlot.c "[[claimPoolSlot]]"), [getConnectedPadState](../src/input/getConnectedPadState.c "[[getConnectedPadState]]"), `readPadState`, [pollPadPorts](../src/os/pfs/pollPadPorts.c "[[pollPadPorts]]") |
| `S_spriteObjPool` | 21 | 76 bytes | 1 | 5: [queueSpriteDraw](../src/gfx/queueSpriteDraw.c "[[queueSpriteDraw]]"), [initSpriteObjects](../src/gfx/initSpriteObjects.c "[[initSpriteObjects]]"), [updateShadowObjects](../src/gfx/updateShadowObjects.c "[[updateShadowObjects]]"), [acquireSpriteObj](../src/gfx/acquireSpriteObj.c "[[acquireSpriteObj]]"), [updateSpriteObjects](../src/gfx/updateSpriteObjects.c "[[updateSpriteObjects]]") |
| `S_burstParticles` | 12 | 21 bytes | 0 | 5: [advanceBurstParticle](../src/effects/advanceBurstParticle.c "[[advanceBurstParticle]]"), [drawSprite](../src/gfx/drawSprite.c "[[drawSprite]]"), [startStageFanfare](../src/effects/startStageFanfare.c "[[startStageFanfare]]"), [initStageVisuals](../src/gfx/initStageVisuals.c "[[initStageVisuals]]"), [clearBurstParticleFlags](../src/effects/clearBurstParticleFlags.c "[[clearBurstParticleFlags]]") |
| `S_updateObjFlags_arg0` | 12 | 498 bytes | 0 | 5: [updateObjFlags](../src/gfx/sprites/updateObjFlags.c "[[updateObjFlags]]"), [resetObjSlots](../src/entities/resetObjSlots.c "[[resetObjSlots]]"), [spawnShrapnel](../src/effects/spawnShrapnel.c "[[spawnShrapnel]]"), [releaseObjSlot](../src/effects/releaseObjSlot.c "[[releaseObjSlot]]"), [updateFallingObjParts](../src/entities/updateFallingObjParts.c "[[updateFallingObjParts]]") |
| `S_detachEffectFromOwner_arg0` | 11 | 264 bytes | 0 | 5: [detachEffectFromOwner](../src/effects/detachEffectFromOwner.c "[[detachEffectFromOwner]]"), [attachBombPointEffect](../src/effects/attachBombPointEffect.c "[[attachBombPointEffect]]"), [releaseEffectRef](../src/effects/releaseEffectRef.c "[[releaseEffectRef]]"), [updateShrinkingObj](../src/entities/updateShrinkingObj.c "[[updateShrinkingObj]]"), [handleShotHit](../src/entities/handleShotHit.c "[[handleShotHit]]") |
| `S_saveData` | 10 | 296 bytes | 1 | 5: [loadSaveFromPak](../src/os/pfs/loadSaveFromPak.c "[[loadSaveFromPak]]"), [startLevel](../src/effects/startLevel.c "[[startLevel]]"), [runMainGameFrame](../src/game/runMainGameFrame.c "[[runMainGameFrame]]"), [runModeTable](../src/game/runModeTable.c "[[runModeTable]]"), [runSaveDataScreen](../src/os/pfs/runSaveDataScreen.c "[[runSaveDataScreen]]") |
| `S_freeArchiveSource_arg0` | 7 | 28 bytes | 0 | 5: [freeArchiveSource](../src/os/freeArchiveSource.c "[[freeArchiveSource]]"), [findArchiveEntry](../src/os/findArchiveEntry.c "[[findArchiveEntry]]"), [loadArchiveEntry](../src/os/loadArchiveEntry.c "[[loadArchiveEntry]]"), [readTextureEntry](../src/gfx/readTextureEntry.c "[[readTextureEntry]]"), [skipAssetRecord](../src/os/skipAssetRecord.c "[[skipAssetRecord]]") |
| `S_releaseTextState_arg0` | 6 | 52 bytes | 0 | 5: [releaseTextState](../src/gfx/releaseTextState.c "[[releaseTextState]]"), [consumeStatusCode](../src/game/consumeStatusCode.c "[[consumeStatusCode]]"), [checkPadStickEdge](../src/input/checkPadStickEdge.c "[[checkPadStickEdge]]"), [updateTypewriterSequence](../src/gfx/updateTypewriterSequence.c "[[updateTypewriterSequence]]"), [skipTypewriter](../src/entities/text/skipTypewriter.c "[[skipTypewriter]]") |
| `S_initHeapWithReserves_arg0` | 5 | 24 bytes | 0 | 5: [initHeapWithReserves](../src/os/initHeapWithReserves.c "[[initHeapWithReserves]]"), [heapAlloc](../src/os/heapAlloc.c "[[heapAlloc]]"), [heapFree](../src/os/heapFree.c "[[heapFree]]"), [getFreeHeapBytes](../src/os/getFreeHeapBytes.c "[[getFreeHeapBytes]]"), [getLargestFreeHeapBlock](../src/os/getLargestFreeHeapBlock.c "[[getLargestFreeHeapBlock]]") |
| `S_pakFrameBox1_0` | 4 | 32 bytes | 0 | 5: [runRumblePakNotice](../src/entities/runRumblePakNotice.c "[[runRumblePakNotice]]"), [runSaveDataScreen](../src/os/pfs/runSaveDataScreen.c "[[runSaveDataScreen]]"), [runControllerPakCheck](../src/os/pfs/runControllerPakCheck.c "[[runControllerPakCheck]]"), [updatePakScreen](../src/os/pfs/updatePakScreen.c "[[updatePakScreen]]"), [updatePakMessageScreen](../src/effects/pak/updatePakMessageScreen.c "[[updatePakMessageScreen]]") |
| `S_pakFrameBox2_0` | 4 | 32 bytes | 0 | 5: [runRumblePakNotice](../src/entities/runRumblePakNotice.c "[[runRumblePakNotice]]"), [runSaveDataScreen](../src/os/pfs/runSaveDataScreen.c "[[runSaveDataScreen]]"), [runControllerPakCheck](../src/os/pfs/runControllerPakCheck.c "[[runControllerPakCheck]]"), [updatePakScreen](../src/os/pfs/updatePakScreen.c "[[updatePakScreen]]"), [updatePakMessageScreen](../src/effects/pak/updatePakMessageScreen.c "[[updatePakMessageScreen]]") |
| `S_pakFrameBox3_0` | 4 | 32 bytes | 0 | 5: [runRumblePakNotice](../src/entities/runRumblePakNotice.c "[[runRumblePakNotice]]"), [runSaveDataScreen](../src/os/pfs/runSaveDataScreen.c "[[runSaveDataScreen]]"), [runControllerPakCheck](../src/os/pfs/runControllerPakCheck.c "[[runControllerPakCheck]]"), [updatePakScreen](../src/os/pfs/updatePakScreen.c "[[updatePakScreen]]"), [updatePakMessageScreen](../src/effects/pak/updatePakMessageScreen.c "[[updatePakMessageScreen]]") |
| `S_pakFrameBox4_0` | 4 | 32 bytes | 0 | 5: [runRumblePakNotice](../src/entities/runRumblePakNotice.c "[[runRumblePakNotice]]"), [runSaveDataScreen](../src/os/pfs/runSaveDataScreen.c "[[runSaveDataScreen]]"), [runControllerPakCheck](../src/os/pfs/runControllerPakCheck.c "[[runControllerPakCheck]]"), [updatePakScreen](../src/os/pfs/updatePakScreen.c "[[updatePakScreen]]"), [updatePakMessageScreen](../src/effects/pak/updatePakMessageScreen.c "[[updatePakMessageScreen]]") |
| `S_applyJointChain_arg3` | 3 | 12 bytes | 0 | 5: [applyJointChain](../src/entities/applyJointChain.c "[[applyJointChain]]"), [addJointOffset](../src/gfx/addJointOffset.c "[[addJointOffset]]"), [rotatePointXY](../src/gfx/rotatePointXY.c "[[rotatePointXY]]"), [rotateVecY](../src/gfx/rotateVecY.c "[[rotateVecY]]"), [rotateVecZ](../src/gfx/rotateVecZ.c "[[rotateVecZ]]") |
| `S_allocFromFreeNode_arg1` | 3 | 12 bytes | 0 | 5: [initHeap](../src/os/initHeap.c "[[initHeap]]"), [allocFromFreeNode](../src/libc/allocFromFreeNode.c "[[allocFromFreeNode]]"), [heapAllocBlock](../src/os/heapAllocBlock.c "[[heapAllocBlock]]"), `freeHeapEntry`, [heapReportFailure](../src/libc/heapReportFailure.c "[[heapReportFailure]]") |
| `S_D_800ABF84` | 2 | 4 bytes | 0 | 5: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), [closeAudioDriver](../src/audio/closeAudioDriver.c "[[closeAudioDriver]]"), [updateSoundVoices](../src/audio/updateSoundVoices.c "[[updateSoundVoices]]"), [freeSoundVoicesOf](../src/audio/freeSoundVoicesOf.c "[[freeSoundVoicesOf]]"), [stopAllSounds](../src/audio/stopAllSounds.c "[[stopAllSounds]]") |
| `S_musicBankId` | 2 | 4 bytes | 0 | 5: [loadSfxIntoHeap](../src/audio/loadSfxIntoHeap.c "[[loadSfxIntoHeap]]"), [loadSoundBank](../src/audio/loadSoundBank.c "[[loadSoundBank]]"), [initSoundSystem](../src/audio/initSoundSystem.c "[[initSoundSystem]]"), [soundCommand](../src/audio/soundCommand.c "[[soundCommand]]"), [resetBankSeqTracks](../src/audio/resetBankSeqTracks.c "[[resetBankSeqTracks]]") |
| `S_updateDeathSequence_arg0` | 23 | 408 bytes | 0 | 4: [updateDeathSequence](../src/entities/updateDeathSequence.c "[[updateDeathSequence]]"), [oscillateObject](../src/entities/motion/oscillateObject.c "[[oscillateObject]]"), [updateBossState](../src/entities/updateBossState.c "[[updateBossState]]"), [spawnBombEffect](../src/effects/spawnBombEffect.c "[[spawnBombEffect]]") |
| `S_updateUfoSequence_arg0` | 19 | 401 bytes | 0 | 4: [updateUfoSequence](../src/entities/updateUfoSequence.c "[[updateUfoSequence]]"), [updateSweepMotion](../src/entities/updateSweepMotion.c "[[updateSweepMotion]]"), [updateMysteryShip](../src/entities/updateMysteryShip.c "[[updateMysteryShip]]"), [updateUfoStateMachine](../src/entities/aliens/updateUfoStateMachine.c "[[updateUfoStateMachine]]") |
| `S_setAliensInvading_arg0` | 19 | 156 bytes | 0 | 4: [setAliensInvading](../src/entities/aliens/setAliensInvading.c "[[setAliensInvading]]"), [updateMarchGroup](../src/entities/updateMarchGroup.c "[[updateMarchGroup]]"), [updateFleetMotion](../src/entities/updateFleetMotion.c "[[updateFleetMotion]]"), [updateAlienMarch](../src/entities/updateAlienMarch.c "[[updateAlienMarch]]") |
| `S_formatPrintfConversion_arg0` | 15 | 53 bytes | 1 | 4: [formatPrintfConversion](../src/libc/formatPrintfConversion.c "[[formatPrintfConversion]]"), [printfFormatInteger](../src/libc/printfFormatInteger.c "[[printfFormatInteger]]"), `_Ldtob`, [\_Genld](../src/libc/_Genld.c "[[_Genld]]") |
| `S_D_800ACBD0` | 13 | 88 bytes | 0 | 4: [setCameraYaw](../src/gfx/setCameraYaw.c "[[setCameraYaw]]"), [setCameraLookAt](../src/gfx/setCameraLookAt.c "[[setCameraLookAt]]"), [getCameraYaw](../src/gfx/getCameraYaw.c "[[getCameraYaw]]"), [copyCameraVectors](../src/gfx/copyCameraVectors.c "[[copyCameraVectors]]") |
| `S_osViModeTable` | 13 | 60 bytes | 0 | 4: [osViSetMode](../src/os/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/os/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [\_\_osViSwapContext](../src/gfx/__osViSwapContext.c "[[__osViSwapContext]]"), [\_\_osViInit](../src/os/__osViInit.c "[[__osViInit]]") |
| `S_nodeMtx` | 12 | 48 bytes | 0 | 4: [addMtx34Translation](../src/gfx/addMtx34Translation.c "[[addMtx34Translation]]"), [copyMatrixTranslation](../src/gfx/copyMatrixTranslation.c "[[copyMatrixTranslation]]"), [copyMatrix3x3](../src/gfx/copyMatrix3x3.c "[[copyMatrix3x3]]"), [multiplyMat34](../src/gfx/multiplyMat34.c "[[multiplyMat34]]") |
| `S_vec3FixedToFloat_arg0` | 11 | 31 bytes | 0 | 4: [vec3FixedToFloat](../src/gfx/vec3FixedToFloat.c "[[vec3FixedToFloat]]"), [initSpriteObjects](../src/gfx/initSpriteObjects.c "[[initSpriteObjects]]"), [updateShadowObjects](../src/gfx/updateShadowObjects.c "[[updateShadowObjects]]"), [copyObjFields](../src/gfx/copyObjFields.c "[[copyObjFields]]") |
| `S_pushAudioFreeNode_arg0` | 10 | 28 bytes | 0 | 4: [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), [\_\_allocParam](../src/audio/__allocParam.c "[[__allocParam]]"), [pushAudioFreeNode](../src/audio/pushAudioFreeNode.c "[[pushAudioFreeNode]]"), [alEnvmixerPull](../src/libc/alEnvmixerPull.c "[[alEnvmixerPull]]") |
| `S_copyLightColors_arg0` | 8 | 9 bytes | 0 | 4: [allocObj](../src/entities/allocObj.c "[[allocObj]]"), [emitLightCommands](../src/gfx/emitLightCommands.c "[[emitLightCommands]]"), [countActiveObjs](../src/entities/countActiveObjs.c "[[countActiveObjs]]"), [copyLightColors](../src/gfx/copyLightColors.c "[[copyLightColors]]") |
| `S_D_800E3268` | 8 | 32 bytes | 0 | 4: [osSetTimer](../src/os/osSetTimer.c "[[osSetTimer]]"), `__osTimerServicesInit`, [\_\_osTimerInterrupt](../src/os/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../src/os/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/audio/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [queueFxBufferLoad](../src/audio/queueFxBufferLoad.c "[[queueFxBufferLoad]]"), [\_saveBuffer](../src/audio/_saveBuffer.c "[[_saveBuffer]]") |
| `S_saveDefaults` | 4 | 16 bytes | 0 | 4: [loadSaveFromPak](../src/os/pfs/loadSaveFromPak.c "[[loadSaveFromPak]]"), [runMainGameFrame](../src/game/runMainGameFrame.c "[[runMainGameFrame]]"), [advanceInvaderStep](../src/entities/advanceInvaderStep.c "[[advanceInvaderStep]]"), [applySaveSlotDefaults](../src/entities/applySaveSlotDefaults.c "[[applySaveSlotDefaults]]") |
| `S_trackTable` | 4 | 16 bytes | 0 | 4: [loadSfxIntoHeap](../src/audio/loadSfxIntoHeap.c "[[loadSfxIntoHeap]]"), [loadSoundBank](../src/audio/loadSoundBank.c "[[loadSoundBank]]"), [lookupTrackValue](../src/effects/lookupTrackValue.c "[[lookupTrackValue]]"), [unloadSoundBank](../src/audio/unloadSoundBank.c "[[unloadSoundBank]]") |
| `S_addVec3_arg0` | 3 | 12 bytes | 0 | 4: [addVec3](../src/gfx/addVec3.c "[[addVec3]]"), [scaleVec3](../src/gfx/scaleVec3.c "[[scaleVec3]]"), [vec3Length](../src/libc/vec3Length.c "[[vec3Length]]"), [dotVec3](../src/gfx/dotVec3.c "[[dotVec3]]") |
| `S_scClientList` | 2 | 8 bytes | 0 | 4: [pfsThreadEntry](../src/os/pfsThreadEntry.c "[[pfsThreadEntry]]"), [startPfsThread](../src/os/pfs/startPfsThread.c "[[startPfsThread]]"), [addScClient](../src/os/addScClient.c "[[addScClient]]"), [nuSiCallBackRemove](../src/os/nuSiCallBackRemove.c "[[nuSiCallBackRemove]]") |
| `S_vec2Scale_arg0` | 2 | 8 bytes | 0 | 4: [vec2Scale](../src/gfx/vec2Scale.c "[[vec2Scale]]"), [vec2Length](../src/gfx/vec2Length.c "[[vec2Length]]"), [addVec2](../src/gfx/addVec2.c "[[addVec2]]"), [vec2Dot](../src/gfx/vec2Dot.c "[[vec2Dot]]") |
| `S_D_800E774C` | 2 | 8 bytes | 0 | 4: [resetPlayerSlots](../src/entities/resetPlayerSlots.c "[[resetPlayerSlots]]"), [updatePlayerSlot](../src/player/updatePlayerSlot.c "[[updatePlayerSlot]]"), [initTitleScreen](../src/entities/initTitleScreen.c "[[initTitleScreen]]"), [updateGameFrame](../src/game/updateGameFrame.c "[[updateGameFrame]]") |
| `S_D_8009D728` | 16 | 64 bytes | 0 | 3: [setViewMatrix](../src/gfx/setViewMatrix.c "[[setViewMatrix]]"), [setIdentityMtx](../src/gfx/setIdentityMtx.c "[[setIdentityMtx]]"), `func_80059D40` |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/audio/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_doModFunc](../src/audio/_doModFunc.c "[[_doModFunc]]") |
| `S_func_800031CC_arg1` | 10 | 17 bytes | 0 | 3: [submitSpriteSlot](../src/gfx/submitSpriteSlot.c "[[submitSpriteSlot]]"), [copyQueueRecord](../src/os/copyQueueRecord.c "[[copyQueueRecord]]"), `func_800031CC` |
| `S_loadSoundBank_arg0` | 10 | 56 bytes | 0 | 3: [loadSoundBank](../src/audio/loadSoundBank.c "[[loadSoundBank]]"), [lookupTrackValue](../src/effects/lookupTrackValue.c "[[lookupTrackValue]]"), [unloadSoundBank](../src/audio/unloadSoundBank.c "[[unloadSoundBank]]") |
| `S_copyObjState_arg0` | 9 | 76 bytes | 0 | 3: [copyObjState](../src/gfx/copyObjState.c "[[copyObjState]]"), [syncLinkedRecord](../src/entities/syncLinkedRecord.c "[[syncLinkedRecord]]"), [setLinkedRecordValue](../src/gfx/setLinkedRecordValue.c "[[setLinkedRecordValue]]") |
| `S_spriteSlotPool` | 8 | 28 bytes | 0 | 3: [submitSpriteSlot](../src/gfx/submitSpriteSlot.c "[[submitSpriteSlot]]"), [submitReadySpriteSlots](../src/gfx/submitReadySpriteSlots.c "[[submitReadySpriteSlots]]"), [allocSpriteSlot](../src/gfx/allocSpriteSlot.c "[[allocSpriteSlot]]") |
| `S_D_800ABEF8` | 8 | 36 bytes | 0 | 3: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), [alSynNew](../src/audio/alSynNew.c "[[alSynNew]]"), [alFxNew](../src/audio/alFxNew.c "[[alFxNew]]") |
| `S_copyObjState_ret` | 7 | 27 bytes | 0 | 3: [copyObjState](../src/gfx/copyObjState.c "[[copyObjState]]"), [syncLinkedRecord](../src/entities/syncLinkedRecord.c "[[syncLinkedRecord]]"), [setLinkedRecordValue](../src/gfx/setLinkedRecordValue.c "[[setLinkedRecordValue]]") |
| `S_sceneTable` | 5 | 24 bytes | 0 | 3: [gameMain](../src/os/gameMain.c "[[gameMain]]"), [startScene](../src/game/startScene.c "[[startScene]]"), [sceneFrameCallback](../src/game/sceneFrameCallback.c "[[sceneFrameCallback]]") |
| `S_romCacheBlocks` | 5 | 20 bytes | 0 | 3: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), [getRomCacheAddr](../src/audio/getRomCacheAddr.c "[[getRomCacheAddr]]"), [serviceRomCache](../src/audio/serviceRomCache.c "[[serviceRomCache]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [alAudioFrame](../src/audio/alAudioFrame.c "[[alAudioFrame]]"), [alSaveNew](../src/audio/alSaveNew.c "[[alSaveNew]]"), [alSaveParam](../src/audio/alSaveParam.c "[[alSaveParam]]") |
| `S_D_8006DF10` | 4 | 16 bytes | 0 | 3: [handlePfsMessage](../src/os/pfs/handlePfsMessage.c "[[handlePfsMessage]]"), [pollRumblePaks](../src/os/pfs/pollRumblePaks.c "[[pollRumblePaks]]"), [queuePfsRequest](../src/os/pfs/queuePfsRequest.c "[[queuePfsRequest]]") |
| `S_D_800D75BC` | 4 | 184 bytes | 0 | 3: [resetObjSlots](../src/entities/resetObjSlots.c "[[resetObjSlots]]"), [initObjSlots](../src/effects/initObjSlots.c "[[initObjSlots]]"), [updateFallingObjParts](../src/entities/updateFallingObjParts.c "[[updateFallingObjParts]]") |
| `S_nuScAddClient_arg0` | 3 | 10 bytes | 0 | 3: [nuScAddClient](../src/os/nuScAddClient.c "[[nuScAddClient]]"), [nuScRemoveClient](../src/os/nuScRemoveClient.c "[[nuScRemoveClient]]"), [nuScEventBroadcast](../src/os/nuScEventBroadcast.c "[[nuScEventBroadcast]]") |
| `S_addScClient_arg0` | 2 | 8 bytes | 0 | 3: [pfsThreadEntry](../src/os/pfsThreadEntry.c "[[pfsThreadEntry]]"), [addScClient](../src/os/addScClient.c "[[addScClient]]"), [nuSiCallBackRemove](../src/os/nuSiCallBackRemove.c "[[nuSiCallBackRemove]]") |
| `S_romCacheList` | 2 | 8 bytes | 0 | 3: [initRomCache](../src/audio/initRomCache.c "[[initRomCache]]"), [getRomCacheAddr](../src/audio/getRomCacheAddr.c "[[getRomCacheAddr]]"), [serviceRomCache](../src/audio/serviceRomCache.c "[[serviceRomCache]]") |
| `S_setObjectKind_arg0` | 2 | 18 bytes | 0 | 3: [setObjectKind](../src/gfx/setObjectKind.c "[[setObjectKind]]"), [setObjBit0](../src/gfx/setObjBit0.c "[[setObjBit0]]"), [setObjFlagBit1](../src/gfx/setObjFlagBit1.c "[[setObjFlagBit1]]") |
| `S_spriteSlotTable` | 2 | 8 bytes | 0 | 3: [initSpriteSlotTable](../src/gfx/initSpriteSlotTable.c "[[initSpriteSlotTable]]"), [allocPoolSlot](../src/os/allocPoolSlot.c "[[allocPoolSlot]]"), [findSpriteSlot](../src/gfx/sprites/findSpriteSlot.c "[[findSpriteSlot]]") |
| `S_smokeTrailSlots` | 2 | 8 bytes | 0 | 3: [resetSpawnTimers](../src/entities/resetSpawnTimers.c "[[resetSpawnTimers]]"), [allocSmokeTrailSlot](../src/effects/allocSmokeTrailSlot.c "[[allocSmokeTrailSlot]]"), [tickSpawnTimers](../src/entities/tickSpawnTimers.c "[[tickSpawnTimers]]") |
| `S_typewriterObjs` | 2 | 80 bytes | 0 | 3: [startTypewriterScreen](../src/effects/startTypewriterScreen.c "[[startTypewriterScreen]]"), [updateTypewriterText](../src/effects/updateTypewriterText.c "[[updateTypewriterText]]"), [updateTypewriterSequence](../src/gfx/updateTypewriterSequence.c "[[updateTypewriterSequence]]") |
| `S_slotPool2Base_0` | 36 | 64 bytes | 0 | 2: [buildSpriteQuad](../src/gfx/buildSpriteQuad.c "[[buildSpriteQuad]]"), [buildRenderItemQuad](../src/gfx/buildRenderItemQuad.c "[[buildRenderItemQuad]]") |
| `S_updateBossAi_arg0` | 29 | 401 bytes | 0 | 2: [updateBossAi](../src/entities/aliens/updateBossAi.c "[[updateBossAi]]"), [homeTowardTarget](../src/entities/homeTowardTarget.c "[[homeTowardTarget]]") |
| `S_freeAssetSlot_arg0` | 25 | 96 bytes | 0 | 2: [buildModelDisplayList](../src/gfx/buildModelDisplayList.c "[[buildModelDisplayList]]"), [freeAssetSlot](../src/os/freeAssetSlot.c "[[freeAssetSlot]]") |
| `S_queueAudioFrame_arg0` | 23 | 112 bytes | 0 | 2: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), [queueAudioFrame](../src/audio/queueAudioFrame.c "[[queueAudioFrame]]") |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: [alEnvmixerPull](../src/libc/alEnvmixerPull.c "[[alEnvmixerPull]]"), [\_pullSubFrame](../src/audio/_pullSubFrame.c "[[_pullSubFrame]]") |
| `S_queueObjectForDraw_arg0` | 19 | 252 bytes | 0 | 2: [queueObjectForDraw](../src/gfx/queueObjectForDraw.c "[[queueObjectForDraw]]"), [updateObjectMatrices](../src/gfx/updateObjectMatrices.c "[[updateObjectMatrices]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/os/osCreateThread.c "[[osCreateThread]]"), `osDestroyThread` |
| `S_spawnObjAt_ret` | 13 | 48 bytes | 0 | 2: [spawnObjAt](../src/entities/spawnObjAt.c "[[spawnObjAt]]"), [spawnCornerObjects](../src/entities/spawnCornerObjects.c "[[spawnCornerObjects]]") |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../src/audio/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../src/audio/_decodeChunk.c "[[_decodeChunk]]") |
| `S_resetMtx34_arg0` | 12 | 48 bytes | 0 | 2: [clearMtxTranslation](../src/gfx/clearMtxTranslation.c "[[clearMtxTranslation]]"), [setIdentityRot](../src/gfx/setIdentityRot.c "[[setIdentityRot]]") |
| `S_steerHomingObj_arg0` | 11 | 264 bytes | 0 | 2: [steerHomingObj](../src/entities/steerHomingObj.c "[[steerHomingObj]]"), [updateHomingEffect](../src/effects/updateHomingEffect.c "[[updateHomingEffect]]") |
| `S_attachObjEffect_arg0` | 10 | 168 bytes | 0 | 2: [attachObjEffect](../src/entities/attachObjEffect.c "[[attachObjEffect]]"), [trackObjEffect](../src/effects/trackObjEffect.c "[[trackObjEffect]]") |
| `S__decodeChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../src/audio/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../src/audio/_decodeChunk.c "[[_decodeChunk]]") |
| `S_resizeBlockInPlace_arg0` | 9 | 32 bytes | 0 | 2: [openArchiveSlot](../src/os/openArchiveSlot.c "[[openArchiveSlot]]"), [resizeBlockInPlace](../src/os/resizeBlockInPlace.c "[[resizeBlockInPlace]]") |
| `S_insertPendingNote_arg0` | 9 | 60 bytes | 0 | 2: [startNote](../src/audio/startNote.c "[[startNote]]"), [insertPendingNote](../src/audio/insertPendingNote.c "[[insertPendingNote]]") |
| `S_updateUfoState_arg0` | 9 | 401 bytes | 0 | 2: [updateUfoState](../src/entities/updateUfoState.c "[[updateUfoState]]"), [fireAimedShot](../src/entities/fireAimedShot.c "[[fireAimedShot]]") |
| `S_dlHeapCursor_0` | 8 | 32 bytes | 0 | 2: [buildModelDisplayList](../src/gfx/buildModelDisplayList.c "[[buildModelDisplayList]]"), `func_800056D0` |
| `S_gfxTaskPool` | 8 | 92 bytes | 0 | 2: [initGfxTaskPool](../src/gfx/initGfxTaskPool.c "[[initGfxTaskPool]]"), [queueLoadRequest](../src/os/queueLoadRequest.c "[[queueLoadRequest]]") |
| `S_tickDyingEffect_arg0` | 8 | 48 bytes | 0 | 2: [tickDyingEffect](../src/entities/tickDyingEffect.c "[[tickDyingEffect]]"), [initBunkerDeath](../src/entities/initBunkerDeath.c "[[initBunkerDeath]]") |
| `S_applyJointChain_arg0` | 6 | 192 bytes | 0 | 2: [applyJointChain](../src/entities/applyJointChain.c "[[applyJointChain]]"), [addJointOffset](../src/gfx/addJointOffset.c "[[addJointOffset]]") |
| `S_setObjColor_arg0` | 6 | 8 bytes | 0 | 2: [setObjColor](../src/entities/setObjColor.c "[[setObjColor]]"), [setObjOffset](../src/entities/setObjOffset.c "[[setObjOffset]]") |
| `S_findFontEntry_ret` | 6 | 6 bytes | 0 | 2: [findFontEntry](../src/gfx/findFontEntry.c "[[findFontEntry]]"), [drawMarkupText](../src/gfx/drawMarkupText.c "[[drawMarkupText]]") |
| `S_runTimedEntry_arg2` | 5 | 280 bytes | 0 | 2: [updateTimedEvents](../src/effects/updateTimedEvents.c "[[updateTimedEvents]]"), [runTimedEntry](../src/effects/runTimedEntry.c "[[runTimedEntry]]") |
| `S_runObjCallback_arg0` | 5 | 356 bytes | 0 | 2: [runObjCallback](../src/entities/runObjCallback.c "[[runObjCallback]]"), [handleShotHit](../src/entities/handleShotHit.c "[[handleShotHit]]") |
| `S_setSlotFlagBit16_arg0` | 4 | 80 bytes | 0 | 2: [setSlotFlagBit16](../src/entities/setSlotFlagBit16.c "[[setSlotFlagBit16]]"), [updateStageState](../src/gfx/updateStageState.c "[[updateStageState]]") |
| `S_setPartRotation_arg0` | 4 | 71 bytes | 0 | 2: [updateEffectParts](../src/effects/updateEffectParts.c "[[updateEffectParts]]"), [setPartRotation](../src/entities/setPartRotation.c "[[setPartRotation]]") |
| `S_D_800C0218` | 4 | 16 bytes | 0 | 2: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), [alHeapInit](../src/audio/alHeapInit.c "[[alHeapInit]]") |
| `S_streamSeek_arg0` | 3 | 12 bytes | 0 | 2: [streamSeek](../src/audio/streamSeek.c "[[streamSeek]]"), [loadSfxIntoHeap](../src/audio/loadSfxIntoHeap.c "[[loadSfxIntoHeap]]") |
| `S_sndVoices` | 3 | 12 bytes | 0 | 2: [updateSoundVoices](../src/audio/updateSoundVoices.c "[[updateSoundVoices]]"), [startSoundVoice](../src/audio/startSoundVoice.c "[[startSoundVoice]]") |
| `S_setNotePitch_arg0` | 3 | 16 bytes | 0 | 2: [playSfxVoice](../src/audio/playSfxVoice.c "[[playSfxVoice]]"), [setNotePitch](../src/audio/setNotePitch.c "[[setNotePitch]]") |
| `S_rotateMat34ByAngles_arg1` | 3 | 6 bytes | 0 | 2: [rotateMat34ByAngles](../src/gfx/rotateMat34ByAngles.c "[[rotateMat34ByAngles]]"), [extractAnglesFromMatrix](../src/gfx/extractAnglesFromMatrix.c "[[extractAnglesFromMatrix]]") |
| `S_cameraEye` | 3 | 12 bytes | 0 | 2: [setCameraLookAt](../src/gfx/setCameraLookAt.c "[[setCameraLookAt]]"), [setCameraPreset](../src/gfx/setCameraPreset.c "[[setCameraPreset]]") |
| `S_cameraTarget` | 3 | 12 bytes | 0 | 2: [setCameraLookAt](../src/gfx/setCameraLookAt.c "[[setCameraLookAt]]"), [setCameraPreset](../src/gfx/setCameraPreset.c "[[setCameraPreset]]") |
| `S_allocSoundSource_arg1` | 3 | 12 bytes | 0 | 2: [allocSoundSource](../src/audio/allocSoundSource.c "[[allocSoundSource]]"), [updateSoundSource](../src/audio/updateSoundSource.c "[[updateSoundSource]]") |
| `S_findFontEntry_arg0` | 3 | 10 bytes | 0 | 2: [findFontEntry](../src/gfx/findFontEntry.c "[[findFontEntry]]"), [drawMarkupText](../src/gfx/drawMarkupText.c "[[drawMarkupText]]") |
| `S_D_800ABF1C` | 3 | 12 bytes | 0 | 2: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), `alSndpNew` |
| `S___osPfsPifRam` | 3 | 6 bytes | 0 | 2: [\_\_osPfsRequestData](../src/os/pfs/__osPfsRequestData.c "[[__osPfsRequestData]]"), [\_\_osPfsGetOneChannelData](../src/os/pfs/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../src/audio/alAuxBusNew.c "[[alAuxBusNew]]"), [auxAddSource](../src/audio/auxAddSource.c "[[auxAddSource]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/audio/alMainBusNew.c "[[alMainBusNew]]"), [filterAddSource](../src/audio/filterAddSource.c "[[filterAddSource]]") |
| `S_formatPrintfConversion_ret` | 3 | 3 bytes | 0 | 2: [formatPrintfConversion](../src/libc/formatPrintfConversion.c "[[formatPrintfConversion]]"), `_Ldtob` |
| `S_alSndpAllocate_arg1` | 2 | 14 bytes | 0 | 2: [startSoundVoice](../src/audio/startSoundVoice.c "[[startSoundVoice]]"), `alSndpAllocate` |
| `S_noteSlots` | 2 | 20 bytes | 0 | 2: [resetSoundTables](../src/audio/resetSoundTables.c "[[resetSoundTables]]"), [startNote](../src/audio/startNote.c "[[startNote]]") |
| `S_wobbleGroupMembers_arg0_194` | 2 | 160 bytes | 0 | 2: [updateBossPhase](../src/entities/updateBossPhase.c "[[updateBossPhase]]"), [spawnStageHitEffect](../src/effects/spawnStageHitEffect.c "[[spawnStageHitEffect]]") |
| `S_D_80070432` | 2 | 2 bytes | 0 | 2: [runMainGameFrame](../src/game/runMainGameFrame.c "[[runMainGameFrame]]"), [updateGameFrame](../src/game/updateGameFrame.c "[[updateGameFrame]]") |
| `S_D_800D760C` | 2 | 104 bytes | 0 | 2: [resetObjSlots](../src/entities/resetObjSlots.c "[[resetObjSlots]]"), [releaseObjSlot](../src/effects/releaseObjSlot.c "[[releaseObjSlot]]") |
| `S_pakFileListText` | 2 | 25 bytes | 0 | 2: [updateSelectMenu](../src/input/updateSelectMenu.c "[[updateSelectMenu]]"), [refreshPakFileList](../src/os/pfs/refreshPakFileList.c "[[refreshPakFileList]]") |
| `S_typewriterObjs_0` | 2 | 20 bytes | 0 | 2: [startTypewriterScreen](../src/effects/startTypewriterScreen.c "[[startTypewriterScreen]]"), [updateTypewriterText](../src/effects/updateTypewriterText.c "[[updateTypewriterText]]") |
| `S_typewriterSrc` | 2 | 80 bytes | 0 | 2: [startTypewriterScreen](../src/effects/startTypewriterScreen.c "[[startTypewriterScreen]]"), [updateTypewriterText](../src/effects/updateTypewriterText.c "[[updateTypewriterText]]") |
| `S_glyphPrimPool` | 2 | 19 bytes | 0 | 2: [allocGlyphPrim](../src/gfx/allocGlyphPrim.c "[[allocGlyphPrim]]"), [queueFlaggedEntries](../src/gfx/queueFlaggedEntries.c "[[queueFlaggedEntries]]") |
| `S_D_800704A0` | 64 | 259 bytes | 0 | 1: [copyObjFields](../src/gfx/copyObjFields.c "[[copyObjFields]]") |
| `S_initStageState_arg0` | 43 | 440 bytes | 0 | 1: [initStageState](../src/gfx/initStageState.c "[[initStageState]]") |
| `S_loadFileRecord_arg1` | 34 | 283 bytes | 0 | 1: [loadFileRecord](../src/effects/loadFileRecord.c "[[loadFileRecord]]") |
| `S_initShellBoss_arg0` | 27 | 420 bytes | 0 | 1: [initShellBoss](../src/entities/initShellBoss.c "[[initShellBoss]]") |
| `S_initUfoStage_arg0` | 27 | 360 bytes | 0 | 1: [initUfoStage](../src/entities/initUfoStage.c "[[initUfoStage]]") |
| `S_initTriPartObject_arg0` | 27 | 372 bytes | 0 | 1: [initTriPartObject](../src/entities/initTriPartObject.c "[[initTriPartObject]]") |
| `S_initStageObject_arg0` | 25 | 364 bytes | 0 | 1: [initStageObject](../src/entities/initStageObject.c "[[initStageObject]]") |
| `S_initStageObjects_arg0` | 25 | 360 bytes | 0 | 1: [initStageObjects](../src/entities/initStageObjects.c "[[initStageObjects]]") |
| `S_spawnEffect_ret` | 25 | 276 bytes | 0 | 1: [spawnEffect](../src/effects/spawnEffect.c "[[spawnEffect]]") |
| `S_resetStageVars_arg0` | 24 | 360 bytes | 0 | 1: [resetStageVars](../src/entities/resetStageVars.c "[[resetStageVars]]") |
| `S_initSmallStageObject_arg0` | 24 | 364 bytes | 0 | 1: [initSmallStageObject](../src/entities/initSmallStageObject.c "[[initSmallStageObject]]") |
| `S_initBombStage_arg0` | 21 | 360 bytes | 0 | 1: [initBombStage](../src/entities/initBombStage.c "[[initBombStage]]") |
| `S_spawnEffectOfType_ret` | 21 | 148 bytes | 0 | 1: [spawnEffectOfType](../src/effects/spawnEffectOfType.c "[[spawnEffectOfType]]") |
| `S_soundEffectBufs_0` | 20 | 26 bytes | 0 | 1: [loadAlienWave](../src/entities/aliens/loadAlienWave.c "[[loadAlienWave]]") |
| `S_type441` | 19 | 52 bytes | 0 | 1: [buildModelDisplayList](../src/gfx/buildModelDisplayList.c "[[buildModelDisplayList]]") |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../src/audio/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_stepBossCountdownSlot_arg0` | 17 | 420 bytes | 0 | 1: [stepBossCountdownSlot](../src/entities/stepBossCountdownSlot.c "[[stepBossCountdownSlot]]") |
| `S_copyObjState_arg0_20` | 17 | 55 bytes | 0 | 1: [copyObjState](../src/gfx/copyObjState.c "[[copyObjState]]") |
| `S_applyShadowLevel_arg0_20` | 17 | 55 bytes | 0 | 1: [copyObjFields](../src/gfx/copyObjFields.c "[[copyObjFields]]") |
| `S_func_80059D40_arg0` | 16 | 64 bytes | 0 | 1: `func_80059D40` |
| `S_func_80059D40_arg2` | 16 | 64 bytes | 0 | 1: `func_80059D40` |
| `S_queueEntityForDraw_arg0` | 15 | 74 bytes | 0 | 1: [queueEntityForDraw](../src/gfx/queueEntityForDraw.c "[[queueEntityForDraw]]") |
| `S_drawMarkupText_arg0` | 15 | 87 bytes | 0 | 1: [drawMarkupText](../src/gfx/drawMarkupText.c "[[drawMarkupText]]") |
| `S_updateFormationMotion_arg0` | 14 | 140 bytes | 0 | 1: [updateFormationMotion](../src/entities/updateFormationMotion.c "[[updateFormationMotion]]") |
| `S_spawnShrapnel_ret` | 14 | 200 bytes | 0 | 1: [spawnShrapnel](../src/effects/spawnShrapnel.c "[[spawnShrapnel]]") |
| `S_D_800C26F0` | 14 | 33 bytes | 0 | 1: [allocFramePrim](../src/gfx/allocFramePrim.c "[[allocFramePrim]]") |
| `S_D_800E4C70` | 13 | 29 bytes | 0 | 1: [spawnPrimLine](../src/effects/spawnPrimLine.c "[[spawnPrimLine]]") |
| `S_setViewMatrix_arg0` | 12 | 48 bytes | 0 | 1: [setViewMatrix](../src/gfx/setViewMatrix.c "[[setViewMatrix]]") |
| `S_transformPointByMatrix_arg0` | 12 | 48 bytes | 0 | 1: [transformPointByMatrix](../src/gfx/transformPointByMatrix.c "[[transformPointByMatrix]]") |
| `S_transformVec3Array_arg0` | 12 | 48 bytes | 0 | 1: [transformVec3Array](../src/gfx/transformVec3Array.c "[[transformVec3Array]]") |
| `S_multiplyMat34_arg1` | 12 | 48 bytes | 0 | 1: [multiplyMat34](../src/gfx/multiplyMat34.c "[[multiplyMat34]]") |
| `S_spawnBurstParticle_arg0` | 12 | 21 bytes | 0 | 1: [spawnBurstParticle](../src/effects/spawnBurstParticle.c "[[spawnBurstParticle]]") |
| `S_updateSegmentChain_arg0` | 12 | 214 bytes | 0 | 1: [updateSegmentChain](../src/entities/updateSegmentChain.c "[[updateSegmentChain]]") |
| `S_updateAlienFormation_arg0` | 12 | 148 bytes | 0 | 1: [updateAlienFormation](../src/entities/updateAlienFormation.c "[[updateAlienFormation]]") |
| `S_updateAlienEntryRow_arg0` | 12 | 140 bytes | 0 | 1: [updateAlienEntryRow](../src/entities/updateAlienEntryRow.c "[[updateAlienEntryRow]]") |
| `S_updateAlienEntryRowReverse_arg0` | 12 | 140 bytes | 0 | 1: [updateAlienEntryRowReverse](../src/entities/updateAlienEntryRowReverse.c "[[updateAlienEntryRowReverse]]") |
| `S_updateAlienEntry_arg0` | 12 | 140 bytes | 0 | 1: [updateAlienEntry](../src/entities/updateAlienEntry.c "[[updateAlienEntry]]") |
| `S_updateAlienGroup_arg0` | 12 | 140 bytes | 0 | 1: [updateAlienGroup](../src/entities/updateAlienGroup.c "[[updateAlienGroup]]") |
| `S_updateAlienColumnGroup_arg0` | 12 | 140 bytes | 0 | 1: [updateAlienColumnGroup](../src/entities/updateAlienColumnGroup.c "[[updateAlienColumnGroup]]") |
| `S_updateAlienEntryColumnReverse_arg0` | 12 | 140 bytes | 0 | 1: [updateAlienEntryColumnReverse](../src/entities/updateAlienEntryColumnReverse.c "[[updateAlienEntryColumnReverse]]") |
| `S_updateAlienEntryColumn_arg0` | 12 | 140 bytes | 0 | 1: [updateAlienEntryColumn](../src/entities/updateAlienEntryColumn.c "[[updateAlienEntryColumn]]") |
| `S_updateFormationEntry_arg0` | 12 | 140 bytes | 0 | 1: [updateFormationEntry](../src/entities/updateFormationEntry.c "[[updateFormationEntry]]") |
| `S_drawColoredBox_arg0` | 12 | 33 bytes | 0 | 1: [drawColoredBox](../src/gfx/drawColoredBox.c "[[drawColoredBox]]") |
| `S_func_8005A0F0_arg0` | 12 | 60 bytes | 0 | 1: `func_8005A0F0` |
| `S_updateSoundLoops_arg0` | 11 | 401 bytes | 0 | 1: [updateSoundLoops](../src/audio/updateSoundLoops.c "[[updateSoundLoops]]") |
| `S_updateShrinkFlash_arg0` | 11 | 360 bytes | 0 | 1: [updateShrinkFlash](../src/entities/updateShrinkFlash.c "[[updateShrinkFlash]]") |
| `S_updateFlyInGroup_arg0` | 11 | 140 bytes | 0 | 1: [updateFlyInGroup](../src/entities/updateFlyInGroup.c "[[updateFlyInGroup]]") |
| `S_updateAlienEntryTimed_arg0` | 11 | 140 bytes | 0 | 1: [updateAlienEntryTimed](../src/entities/updateAlienEntryTimed.c "[[updateAlienEntryTimed]]") |
| `S_updateAlienEntryDrop_arg0` | 11 | 140 bytes | 0 | 1: [updateAlienEntryDrop](../src/entities/updateAlienEntryDrop.c "[[updateAlienEntryDrop]]") |
| `S_copyObjState_arg0_30` | 11 | 31 bytes | 0 | 1: [copyObjState](../src/gfx/copyObjState.c "[[copyObjState]]") |
| `S_copyObjState_arg0_40` | 11 | 31 bytes | 0 | 1: [copyObjState](../src/gfx/copyObjState.c "[[copyObjState]]") |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: [\_\_osRepairPackId](../src/os/pfs/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: [alFxNew](../src/audio/alFxNew.c "[[alFxNew]]") |
| `S_copyQueueRecord_arg0` | 10 | 17 bytes | 0 | 1: [copyQueueRecord](../src/os/copyQueueRecord.c "[[copyQueueRecord]]") |
| `S_decompressLzo1x_arg1` | 10 | 10 bytes | 0 | 1: [decompressLzo1x](../src/os/decompressLzo1x.c "[[decompressLzo1x]]") |
| `S_tickSlotCountdowns_arg0` | 10 | 408 bytes | 0 | 1: [tickSlotCountdowns](../src/entities/tickSlotCountdowns.c "[[tickSlotCountdowns]]") |
| `S_updateGroupSpread_arg0` | 10 | 140 bytes | 0 | 1: [updateGroupSpread](../src/entities/updateGroupSpread.c "[[updateGroupSpread]]") |
| `S_deactivateObjSprites_arg0` | 10 | 164 bytes | 0 | 1: [deactivateObjSprites](../src/entities/deactivateObjSprites.c "[[deactivateObjSprites]]") |
| `S_type5763` | 10 | 17 bytes | 0 | 1: [drawMarkupText](../src/gfx/drawMarkupText.c "[[drawMarkupText]]") |
| `S_updateNodeTransforms_arg2` | 9 | 22 bytes | 0 | 1: [updateNodeTransforms](../src/gfx/updateNodeTransforms.c "[[updateNodeTransforms]]") |
| `S_copyLightColors_arg2` | 9 | 11 bytes | 0 | 1: [copyLightColors](../src/gfx/copyLightColors.c "[[copyLightColors]]") |
| `S_updateAlienDeath_arg0` | 9 | 128 bytes | 0 | 1: [updateAlienDeath](../src/entities/aliens/updateAlienDeath.c "[[updateAlienDeath]]") |
| `S_spawnAttachedEffect_arg0` | 9 | 168 bytes | 0 | 1: [spawnAttachedEffect](../src/effects/spawnAttachedEffect.c "[[spawnAttachedEffect]]") |
| `S_spawnOwnedEffect_arg0` | 9 | 168 bytes | 0 | 1: [spawnOwnedEffect](../src/effects/spawnOwnedEffect.c "[[spawnOwnedEffect]]") |
| `S_spawnAttachedEffectAlt_arg0` | 9 | 168 bytes | 0 | 1: [spawnAttachedEffectAlt](../src/effects/spawnAttachedEffectAlt.c "[[spawnAttachedEffectAlt]]") |
| `S_launchAlienAttack_arg0` | 9 | 108 bytes | 0 | 1: [launchAlienAttack](../src/entities/aliens/launchAlienAttack.c "[[launchAlienAttack]]") |
| `S_spawnAdjacentEntities_arg0` | 9 | 108 bytes | 0 | 1: [spawnAdjacentEntities](../src/entities/spawnAdjacentEntities.c "[[spawnAdjacentEntities]]") |
| `S_updateRaiseSequence_arg0` | 9 | 402 bytes | 0 | 1: [updateRaiseSequence](../src/entities/updateRaiseSequence.c "[[updateRaiseSequence]]") |
| `S_updateSlotCountdowns_arg0` | 9 | 300 bytes | 0 | 1: [updateSlotCountdowns](../src/effects/updateSlotCountdowns.c "[[updateSlotCountdowns]]") |
| `S_initGrowAndSpinEffect_arg0` | 9 | 264 bytes | 0 | 1: [initGrowAndSpinEffect](../src/effects/initGrowAndSpinEffect.c "[[initGrowAndSpinEffect]]") |
| `S_copyObjState_arg1` | 9 | 76 bytes | 0 | 1: [copyObjState](../src/gfx/copyObjState.c "[[copyObjState]]") |
| `S_D_800E3920` | 9 | 21 bytes | 0 | 1: [allocPrimSprite](../src/gfx/allocPrimSprite.c "[[allocPrimSprite]]") |
| `S_textBoxPool` | 9 | 87 bytes | 0 | 1: [spawnTextBox](../src/entities/text/spawnTextBox.c "[[spawnTextBox]]") |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../src/audio/alLoadParam.c "[[alLoadParam]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_dlBuffers` | 8 | 32 bytes | 0 | 1: [submitFrameInitList](../src/gfx/submitFrameInitList.c "[[submitFrameInitList]]") |
| `S_slotPoolBase_0` | 8 | 16 bytes | 0 | 1: [buildModelDisplayList](../src/gfx/buildModelDisplayList.c "[[buildModelDisplayList]]") |
| `S_D_800A2D00` | 8 | 28 bytes | 0 | 1: [openArchiveSlot](../src/os/openArchiveSlot.c "[[openArchiveSlot]]") |
| `S_rotateMat34X_arg0` | 8 | 48 bytes | 0 | 1: [rotateMat34X](../src/gfx/rotateMat34X.c "[[rotateMat34X]]") |
| `S_rotateMat34Y_arg0` | 8 | 48 bytes | 0 | 1: [rotateMat34Y](../src/gfx/rotateMat34Y.c "[[rotateMat34Y]]") |
| `S_rotateMat34Z_arg0` | 8 | 44 bytes | 0 | 1: [rotateMat34Z](../src/gfx/rotateMat34Z.c "[[rotateMat34Z]]") |
| `S_playSeqTrack_arg0` | 8 | 168 bytes | 0 | 1: [playSeqTrack](../src/audio/playSeqTrack.c "[[playSeqTrack]]") |
| `S_playSeqTrack_arg1` | 8 | 16 bytes | 0 | 1: [playSeqTrack](../src/audio/playSeqTrack.c "[[playSeqTrack]]") |
| `S_playObjEffect_arg0` | 8 | 168 bytes | 0 | 1: [playObjEffect](../src/entities/playObjEffect.c "[[playObjEffect]]") |
| `S_spawnHitSpark_arg0` | 8 | 168 bytes | 0 | 1: [spawnHitSpark](../src/effects/spawnHitSpark.c "[[spawnHitSpark]]") |
| `S_spawnObjSlotEffect_arg0` | 8 | 168 bytes | 0 | 1: [spawnObjSlotEffect](../src/effects/spawnObjSlotEffect.c "[[spawnObjSlotEffect]]") |
| `S_spawnAttachedEffect5_arg0` | 8 | 168 bytes | 0 | 1: [spawnAttachedEffect5](../src/effects/spawnAttachedEffect5.c "[[spawnAttachedEffect5]]") |
| `S_spawnObjEffect_arg0` | 8 | 168 bytes | 0 | 1: [spawnObjEffect](../src/effects/spawnObjEffect.c "[[spawnObjEffect]]") |
| `S_spawnObjSlotEffectType9_arg0` | 8 | 168 bytes | 0 | 1: [spawnObjSlotEffectType9](../src/effects/spawnObjSlotEffectType9.c "[[spawnObjSlotEffectType9]]") |
| `S_spawnRisingEffect_arg0` | 8 | 168 bytes | 0 | 1: [spawnRisingEffect](../src/effects/spawnRisingEffect.c "[[spawnRisingEffect]]") |
| `S_descendTriPartObject_arg0` | 8 | 293 bytes | 0 | 1: [descendTriPartObject](../src/entities/descendTriPartObject.c "[[descendTriPartObject]]") |
| `S_aimSegmentChain_arg0` | 8 | 214 bytes | 0 | 1: [aimSegmentChain](../src/entities/aimSegmentChain.c "[[aimSegmentChain]]") |
| `S_initRadialOffsets_arg0` | 8 | 172 bytes | 0 | 1: [initRadialOffsets](../src/entities/initRadialOffsets.c "[[initRadialOffsets]]") |
| `S_layoutSegmentChain_arg0` | 8 | 172 bytes | 0 | 1: [layoutSegmentChain](../src/entities/layoutSegmentChain.c "[[layoutSegmentChain]]") |
| `S_updateBouncingGroup_arg0` | 8 | 172 bytes | 0 | 1: [updateBouncingGroup](../src/entities/updateBouncingGroup.c "[[updateBouncingGroup]]") |
| `S_fireSlotBombs_arg0` | 8 | 264 bytes | 0 | 1: [fireSlotBombs](../src/entities/fireSlotBombs.c "[[fireSlotBombs]]") |
| `S_steerHomingObject_arg0` | 8 | 244 bytes | 0 | 1: [steerHomingObject](../src/entities/steerHomingObject.c "[[steerHomingObject]]") |
| `S_shrapnelTable` | 8 | 80 bytes | 0 | 1: [spawnShrapnel](../src/effects/spawnShrapnel.c "[[spawnShrapnel]]") |
| `S_gScoreTable` | 8 | 276 bytes | 0 | 1: [resetScoreEntry](../src/effects/resetScoreEntry.c "[[resetScoreEntry]]") |
| `S_drawQuadObj_arg0` | 8 | 21 bytes | 0 | 1: [drawQuadObj](../src/gfx/drawQuadObj.c "[[drawQuadObj]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../src/audio/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../src/audio/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_heapConfigLarge` | 7 | 32 bytes | 0 | 1: [gameMain](../src/os/gameMain.c "[[gameMain]]") |
| `S_extractAnglesFromMatrix_arg1` | 7 | 36 bytes | 0 | 1: [extractAnglesFromMatrix](../src/gfx/extractAnglesFromMatrix.c "[[extractAnglesFromMatrix]]") |
| `S_parkGroupMembers_arg0` | 7 | 293 bytes | 0 | 1: [parkGroupMembers](../src/entities/aliens/parkGroupMembers.c "[[parkGroupMembers]]") |
| `S_updateShellBossSequence_arg0` | 7 | 416 bytes | 0 | 1: [updateShellBossSequence](../src/entities/aliens/updateShellBossSequence.c "[[updateShellBossSequence]]") |
| `S_fireBombRing_arg0` | 7 | 260 bytes | 0 | 1: [fireBombRing](../src/entities/fireBombRing.c "[[fireBombRing]]") |
| `S_dropAlienBombs_arg0` | 7 | 264 bytes | 0 | 1: [dropAlienBombs](../src/entities/dropAlienBombs.c "[[dropAlienBombs]]") |
| `S_updateOrbitEffect_arg0` | 7 | 92 bytes | 0 | 1: [updateOrbitEffect](../src/effects/updateOrbitEffect.c "[[updateOrbitEffect]]") |
| `S_applyShadowLevel_arg0_48` | 7 | 27 bytes | 0 | 1: [copyObjFields](../src/gfx/copyObjFields.c "[[copyObjFields]]") |
| `S___osEPiRawStartDma_arg0` | 7 | 16 bytes | 0 | 1: `__osEPiRawStartDma` |
| `S_D_800AB7E0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/os/osPiStartDma.c "[[osPiStartDma]]") |
| `S_D_800B2BB0` | 7 | 40 bytes | 0 | 1: [osMotorInit](../src/os/pfs/osMotorInit.c "[[osMotorInit]]") |
| `S_osPfsFileState_arg0` | 7 | 102 bytes | 0 | 1: `osPfsFileState` |
| `S___osEPiRawReadIo_arg0` | 7 | 16 bytes | 0 | 1: [\_\_osEPiRawReadIo](../src/os/__osEPiRawReadIo.c "[[__osEPiRawReadIo]]") |
| `S___osEPiRawWriteIo_arg0` | 7 | 16 bytes | 0 | 1: [\_\_osEPiRawWriteIo](../src/os/__osEPiRawWriteIo.c "[[__osEPiRawWriteIo]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: [alFxNew](../src/audio/alFxNew.c "[[alFxNew]]") |
| `S_type6485` | 7 | 48 bytes | 0 | 1: [alFxNew](../src/audio/alFxNew.c "[[alFxNew]]") |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../src/audio/alResamplePull.c "[[alResamplePull]]") |
| `S_D_8006DE78` | 6 | 7 bytes | 0 | 1: [copyLightColors](../src/gfx/copyLightColors.c "[[copyLightColors]]") |
| `S_initHeapWithReserves_ret` | 6 | 24 bytes | 0 | 1: [initHeapWithReserves](../src/os/initHeapWithReserves.c "[[initHeapWithReserves]]") |
| `S_soundEntries` | 6 | 24 bytes | 0 | 1: [loadSoundTableEntry](../src/audio/loadSoundTableEntry.c "[[loadSoundTableEntry]]") |
| `S_allocSeqTrack_arg0` | 6 | 16 bytes | 0 | 1: [allocSeqTrack](../src/audio/allocSeqTrack.c "[[allocSeqTrack]]") |
| `S_spawnDebrisBurst_arg0` | 6 | 168 bytes | 0 | 1: [spawnDebrisBurst](../src/effects/spawnDebrisBurst.c "[[spawnDebrisBurst]]") |
| `S_pulseObjectChannels_arg0` | 6 | 300 bytes | 0 | 1: [pulseObjectChannels](../src/audio/pulseObjectChannels.c "[[pulseObjectChannels]]") |
| `S_type3159` | 6 | 176 bytes | 0 | 1: [launchBossBomb](../src/entities/launchBossBomb.c "[[launchBossBomb]]") |
| `S_type3164` | 6 | 176 bytes | 0 | 1: [fireBombAtTarget](../src/entities/aliens/fireBombAtTarget.c "[[fireBombAtTarget]]") |
| `S_type3170` | 6 | 160 bytes | 0 | 1: [fireAimedShotPair](../src/entities/fireAimedShotPair.c "[[fireAimedShotPair]]") |
| `S_updateFleetReveal_arg0` | 6 | 124 bytes | 0 | 1: [updateFleetReveal](../src/entities/aliens/updateFleetReveal.c "[[updateFleetReveal]]") |
| `S_initEffectPart_arg0` | 6 | 204 bytes | 0 | 1: [initEffectPart](../src/effects/initEffectPart.c "[[initEffectPart]]") |
| `S_updateDigitCycle_arg0` | 6 | 204 bytes | 0 | 1: [updateDigitCycle](../src/effects/updateDigitCycle.c "[[updateDigitCycle]]") |
| `S_applyPartOffsets_arg0` | 6 | 244 bytes | 0 | 1: [applyPartOffsets](../src/entities/applyPartOffsets.c "[[applyPartOffsets]]") |
| `S_updateEffectParts_arg0` | 6 | 244 bytes | 0 | 1: [updateEffectParts](../src/effects/updateEffectParts.c "[[updateEffectParts]]") |
| `S_stepEffectParts_arg0` | 6 | 244 bytes | 0 | 1: [stepEffectParts](../src/effects/stepEffectParts.c "[[stepEffectParts]]") |
| `S_growAndSpinEffect_arg0` | 6 | 264 bytes | 0 | 1: [growAndSpinEffect](../src/effects/growAndSpinEffect.c "[[growAndSpinEffect]]") |
| `S_setEffectPosition_arg0` | 6 | 28 bytes | 0 | 1: [setEffectPosition](../src/effects/setEffectPosition.c "[[setEffectPosition]]") |
| `S_gSummaryEpisodeText` | 6 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_D_8009B9B0` | 6 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/os/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: [\_\_osRepairPackId](../src/os/pfs/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: [\_\_osPfsRWInode](../src/os/pfs/__osPfsRWInode.c "[[__osPfsRWInode]]") |
| `S_D_800B55C8` | 6 | 288 bytes | 0 | 1: `exceptionVectorHandler` |
| `S_setLowPassCutoff_arg0` | 6 | 48 bytes | 0 | 1: [setLowPassCutoff](../src/audio/setLowPassCutoff.c "[[setLowPassCutoff]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/audio/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/audio/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_alFilterNew_arg0` | 6 | 20 bytes | 0 | 1: [alFilterNew](../src/audio/alFilterNew.c "[[alFilterNew]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../src/audio/alResampleParam.c "[[alResampleParam]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: [\_filterBuffer](../src/audio/_filterBuffer.c "[[_filterBuffer]]") |
| `S_relocateModelData_arg0` | 5 | 52 bytes | 0 | 1: [relocateModelData](../src/gfx/relocateModelData.c "[[relocateModelData]]") |
| `S_setObjScale_arg0` | 5 | 44 bytes | 0 | 1: [setObjScale](../src/gfx/setObjScale.c "[[setObjScale]]") |
| `S_readTrackEvent_arg1` | 5 | 16 bytes | 0 | 1: [readTrackEvent](../src/audio/readTrackEvent.c "[[readTrackEvent]]") |
| `S_lookupNoteSound_arg0` | 5 | 6 bytes | 0 | 1: [lookupNoteSound](../src/audio/lookupNoteSound.c "[[lookupNoteSound]]") |
| `S_updateObjectState_arg0` | 5 | 112 bytes | 0 | 1: [updateObjectState](../src/entities/updateObjectState.c "[[updateObjectState]]") |
| `S_updateRiseFallCycle_arg0` | 5 | 128 bytes | 0 | 1: [updateRiseFallCycle](../src/entities/updateRiseFallCycle.c "[[updateRiseFallCycle]]") |
| `S_tickAlienGrid_arg0` | 5 | 402 bytes | 0 | 1: [tickAlienGrid](../src/entities/tickAlienGrid.c "[[tickAlienGrid]]") |
| `S_updatePulseSound_arg0` | 5 | 401 bytes | 0 | 1: [updatePulseSound](../src/audio/updatePulseSound.c "[[updatePulseSound]]") |
| `S_updateLoopingTrack_arg0` | 5 | 401 bytes | 0 | 1: [updateLoopingTrack](../src/audio/updateLoopingTrack.c "[[updateLoopingTrack]]") |
| `S_toggleStageMusic_arg0` | 5 | 401 bytes | 0 | 1: [toggleStageMusic](../src/audio/toggleStageMusic.c "[[toggleStageMusic]]") |
| `S_pulseChannels_arg0` | 5 | 325 bytes | 0 | 1: [pulseChannels](../src/audio/pulseChannels.c "[[pulseChannels]]") |
| `S_stepAlienAnimation_arg0` | 5 | 401 bytes | 0 | 1: [stepAlienAnimation](../src/entities/stepAlienAnimation.c "[[stepAlienAnimation]]") |
| `S_updateSeqTrackPlayback_arg0` | 5 | 300 bytes | 0 | 1: [updateSeqTrackPlayback](../src/audio/updateSeqTrackPlayback.c "[[updateSeqTrackPlayback]]") |
| `S_fireSideShots_arg0` | 5 | 304 bytes | 0 | 1: [fireSideShots](../src/entities/fireSideShots.c "[[fireSideShots]]") |
| `S_tickSlotHitFlash_arg0` | 5 | 293 bytes | 0 | 1: [tickSlotHitFlash](../src/entities/tickSlotHitFlash.c "[[tickSlotHitFlash]]") |
| `S_tickSlotCountdown_arg0` | 5 | 364 bytes | 0 | 1: [tickSlotCountdown](../src/audio/tickSlotCountdown.c "[[tickSlotCountdown]]") |
| `S_startEffectSound_arg0` | 5 | 100 bytes | 0 | 1: [startEffectSound](../src/effects/startEffectSound.c "[[startEffectSound]]") |
| `S_slideFleetIn_arg0` | 5 | 100 bytes | 0 | 1: [slideFleetIn](../src/entities/aliens/slideFleetIn.c "[[slideFleetIn]]") |
| `S_updateAlienFlyIn_arg0` | 5 | 100 bytes | 0 | 1: [updateAlienFlyIn](../src/entities/aliens/updateAlienFlyIn.c "[[updateAlienFlyIn]]") |
| `S_type4976` | 5 | 12 bytes | 0 | 1: [spawnSmokeTrail](../src/effects/spawnSmokeTrail.c "[[spawnSmokeTrail]]") |
| `S_D_8009B968` | 5 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_frprimFontSlots` | 5 | 10 bytes | 0 | 1: [allocFrprimFont](../src/gfx/allocFrprimFont.c "[[allocFrprimFont]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../src/os/pfs/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S__bnkfPatchWaveTable_arg0` | 5 | 20 bytes | 0 | 1: [\_bnkfPatchWaveTable](../src/audio/_bnkfPatchWaveTable.c "[[_bnkfPatchWaveTable]]") |
| `S_type6037` | 5 | 16 bytes | 0 | 1: [alSynStartVoice](../src/audio/alSynStartVoice.c "[[alSynStartVoice]]") |
| `S_type6049` | 5 | 20 bytes | 0 | 1: [alSynSetVol](../src/audio/alSynSetVol.c "[[alSynSetVol]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../src/os/osJamMesg.c "[[osJamMesg]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../src/os/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../src/os/osSendMesg.c "[[osSendMesg]]") |
| `S_osPfsFindFile_arg0` | 5 | 96 bytes | 0 | 1: `osPfsFindFile` |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: [alLoadParam](../src/audio/alLoadParam.c "[[alLoadParam]]") |
| `S_alEvtqNew_arg0` | 5 | 20 bytes | 0 | 1: [alEvtqNew](../src/audio/alEvtqNew.c "[[alEvtqNew]]") |
| `S_viewMatrix` | 4 | 16 bytes | 0 | 1: [setViewMatrix](../src/gfx/setViewMatrix.c "[[setViewMatrix]]") |
| `S_loadPaletteEntries_arg1` | 4 | 4 bytes | 0 | 1: [loadPaletteEntries](../src/gfx/loadPaletteEntries.c "[[loadPaletteEntries]]") |
| `S_D_800980F8` | 4 | 4 bytes | 0 | 1: [buildSpriteQuad](../src/gfx/buildSpriteQuad.c "[[buildSpriteQuad]]") |
| `S_setEntryTint_arg0` | 4 | 22 bytes | 0 | 1: [setEntryTint](../src/os/setEntryTint.c "[[setEntryTint]]") |
| `S_swapWordBytes_arg0` | 4 | 4 bytes | 0 | 1: [swapWordBytes](../src/os/swapWordBytes.c "[[swapWordBytes]]") |
| `S_func_8000E128_arg0` | 4 | 6 bytes | 0 | 1: `func_8000E128` |
| `S_nextSoundTableItem_arg0` | 4 | 24 bytes | 0 | 1: [nextSoundTableItem](../src/audio/nextSoundTableItem.c "[[nextSoundTableItem]]") |
| `S_startNote_arg0` | 4 | 10 bytes | 0 | 1: [startNote](../src/audio/startNote.c "[[startNote]]") |
| `S_readWordLE_arg0` | 4 | 4 bytes | 0 | 1: [readWordLE](../src/audio/readWordLE.c "[[readWordLE]]") |
| `S_updateSweepingSfx_arg0` | 4 | 352 bytes | 0 | 1: [updateSweepingSfx](../src/audio/updateSweepingSfx.c "[[updateSweepingSfx]]") |
| `S_type3103` | 4 | 160 bytes | 0 | 1: [fireSideBombs](../src/entities/fireSideBombs.c "[[fireSideBombs]]") |
| `S_type3108` | 4 | 160 bytes | 0 | 1: [spawnBombBurst](../src/effects/spawnBombBurst.c "[[spawnBombBurst]]") |
| `S_type3115` | 4 | 160 bytes | 0 | 1: [fireBombPair](../src/entities/fireBombPair.c "[[fireBombPair]]") |
| `S_type3121` | 4 | 160 bytes | 0 | 1: [fireAimedShot](../src/entities/fireAimedShot.c "[[fireAimedShot]]") |
| `S_fireAimedShotPair_arg0` | 4 | 276 bytes | 0 | 1: [fireAimedShotPair](../src/entities/fireAimedShotPair.c "[[fireAimedShotPair]]") |
| `S_appendTextChar_arg0` | 4 | 4 bytes | 0 | 1: [appendTextChar](../src/effects/appendTextChar.c "[[appendTextChar]]") |
| `S_D_800998F4` | 4 | 16 bytes | 0 | 1: [initAttractScreen](../src/gfx/initAttractScreen.c "[[initAttractScreen]]") |
| `S_D_80099920` | 4 | 16 bytes | 0 | 1: [initAttractScreen](../src/gfx/initAttractScreen.c "[[initAttractScreen]]") |
| `S_spawnJitteredEffects_arg0` | 4 | 128 bytes | 0 | 1: [spawnJitteredEffects](../src/effects/spawnJitteredEffects.c "[[spawnJitteredEffects]]") |
| `S_setupEffectSprites_arg0` | 4 | 128 bytes | 0 | 1: [setupEffectSprites](../src/effects/setupEffectSprites.c "[[setupEffectSprites]]") |
| `S_setDelayedCallback_arg0` | 4 | 64 bytes | 0 | 1: [setDelayedCallback](../src/effects/setDelayedCallback.c "[[setDelayedCallback]]") |
| `S_destroyObjWithEffect_arg0` | 4 | 264 bytes | 0 | 1: [destroyObjWithEffect](../src/effects/destroyObjWithEffect.c "[[destroyObjWithEffect]]") |
| `S_updateSpinningEffect_arg0` | 4 | 264 bytes | 0 | 1: [updateSpinningEffect](../src/effects/updateSpinningEffect.c "[[updateSpinningEffect]]") |
| `S_drawEffectQuads_arg0` | 4 | 64 bytes | 0 | 1: [drawEffectQuads](../src/effects/drawEffectQuads.c "[[drawEffectQuads]]") |
| `S_updateSplitBeamQuads_arg0` | 4 | 64 bytes | 0 | 1: [updateSplitBeamQuads](../src/effects/updateSplitBeamQuads.c "[[updateSplitBeamQuads]]") |
| `S_handleChildEvent_arg1` | 4 | 280 bytes | 0 | 1: [handleChildEvent](../src/effects/handleChildEvent.c "[[handleChildEvent]]") |
| `S_gPlayers_4C` | 4 | 164 bytes | 0 | 1: [handleShotHit](../src/entities/handleShotHit.c "[[handleShotHit]]") |
| `S_jtbl_8009AAF8` | 4 | 32 bytes | 0 | 1: [handleShotHit](../src/entities/handleShotHit.c "[[handleShotHit]]") |
| `S_resetStageSlots_arg0` | 4 | 136 bytes | 0 | 1: [resetStageSlots](../src/entities/resetStageSlots.c "[[resetStageSlots]]") |
| `S_type4678` | 4 | 136 bytes | 0 | 1: [runMainGameFrame](../src/game/runMainGameFrame.c "[[runMainGameFrame]]") |
| `S_type4743` | 4 | 136 bytes | 0 | 1: [advanceInvaderStep](../src/entities/advanceInvaderStep.c "[[advanceInvaderStep]]") |
| `S_D_8009B8AC` | 4 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_D_8009B8D0` | 4 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_D_8009B8F8` | 4 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_D_8009B91C` | 4 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_D_8009B940` | 4 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_D_8009B98C` | 4 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_D_8009B9D4` | 4 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_D_8009B9FC` | 4 | 16 bytes | 0 | 1: [formatGameSummary](../src/game/formatGameSummary.c "[[formatGameSummary]]") |
| `S_saveDataBackup` | 4 | 16 bytes | 0 | 1: [runSaveDataScreen](../src/os/pfs/runSaveDataScreen.c "[[runSaveDataScreen]]") |
| `S_D_800E5C58` | 4 | 16 bytes | 0 | 1: [allocPrimSlider](../src/gfx/allocPrimSlider.c "[[allocPrimSlider]]") |
| `S_seqRecordStoreU32_arg0` | 4 | 5 bytes | 0 | 1: [seqRecordStoreU32](../src/audio/seqRecordStoreU32.c "[[seqRecordStoreU32]]") |
| `S_func_80059BE0_arg0` | 4 | 16 bytes | 0 | 1: `func_80059BE0` |
| `S_func_80059BE0_arg1` | 4 | 40 bytes | 0 | 1: `func_80059BE0` |
| `S_expandMtx34_arg1` | 4 | 40 bytes | 0 | 1: `expandMtx34` |
| `S__bnkfPatchBank_arg0` | 4 | 16 bytes | 0 | 1: [\_bnkfPatchBank](../src/audio/_bnkfPatchBank.c "[[_bnkfPatchBank]]") |
| `S__bnkfPatchSound_arg0` | 4 | 15 bytes | 0 | 1: [\_bnkfPatchSound](../src/audio/_bnkfPatchSound.c "[[_bnkfPatchSound]]") |
| `S__sndpVoiceHandler_arg0` | 4 | 84 bytes | 0 | 1: `_sndpVoiceHandler` |
| `S_type6044` | 4 | 16 bytes | 0 | 1: [alSynSetPitch](../src/audio/alSynSetPitch.c "[[alSynSetPitch]]") |
| `S_type6056` | 4 | 16 bytes | 0 | 1: `alSynSetFXMix` |
| `S_type6061` | 4 | 16 bytes | 0 | 1: [alSynSetPan](../src/audio/alSynSetPan.c "[[alSynSetPan]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: [osContGetReadData](../src/os/osContGetReadData.c "[[osContGetReadData]]") |
| `S_bzero_arg0` | 4 | 16 bytes | 0 | 1: `bzero` |
| `S_D_8009D3F0` | 4 | 16 bytes | 0 | 1: [getEnvelopeRate](../src/audio/getEnvelopeRate.c "[[getEnvelopeRate]]") |
| `S_type6674` | 4 | 16 bytes | 0 | 1: [\_loadOutputBuffer](../src/audio/_loadOutputBuffer.c "[[_loadOutputBuffer]]") |
| `S__filterBuffer_arg0` | 4 | 48 bytes | 0 | 1: [\_filterBuffer](../src/audio/_filterBuffer.c "[[_filterBuffer]]") |
| `S__Ldunscale_arg1` | 4 | 8 bytes | 0 | 1: [\_Ldunscale](../src/libc/_Ldunscale.c "[[_Ldunscale]]") |
| `S_lldiv_arg0` | 4 | 16 bytes | 0 | 1: [lldiv](../src/libc/lldiv.c "[[lldiv]]") |
| `S_memset_arg0` | 4 | 7 bytes | 0 | 1: [memset](../src/libc/memset.c "[[memset]]") |
| `S_isInsideViewVolume_arg0` | 3 | 12 bytes | 0 | 1: [isInsideViewVolume](../src/gfx/isInsideViewVolume.c "[[isInsideViewVolume]]") |
| `S_applyJointChain_arg2` | 3 | 12 bytes | 0 | 1: [applyJointChain](../src/entities/applyJointChain.c "[[applyJointChain]]") |
| `S_setPoolSlotPosition_arg2` | 3 | 12 bytes | 0 | 1: [setPoolSlotPosition](../src/gfx/setPoolSlotPosition.c "[[setPoolSlotPosition]]") |
| `S_showDrawEntryAt_arg2` | 3 | 6 bytes | 0 | 1: [showDrawEntryAt](../src/gfx/showDrawEntryAt.c "[[showDrawEntryAt]]") |
| `S_setHeapReservedBlock_arg0` | 3 | 8 bytes | 0 | 1: [heapAlloc](../src/os/heapAlloc.c "[[heapAlloc]]") |
| `S_buildModelDisplayList_arg2` | 3 | 6 bytes | 0 | 1: [buildModelDisplayList](../src/gfx/buildModelDisplayList.c "[[buildModelDisplayList]]") |
| `S_D_800A2C00` | 3 | 12 bytes | 0 | 1: [openArchiveFile](../src/os/openArchiveFile.c "[[openArchiveFile]]") |
| `S_readCartStream_arg0` | 3 | 12 bytes | 0 | 1: [readCartStream](../src/os/readCartStream.c "[[readCartStream]]") |
| `S_clearVec3_arg0` | 3 | 12 bytes | 0 | 1: [clearVec3](../src/gfx/clearVec3.c "[[clearVec3]]") |
| `S_addVec3_arg1` | 3 | 12 bytes | 0 | 1: [addVec3](../src/gfx/addVec3.c "[[addVec3]]") |
| `S_mulVec3ByVec3_arg0` | 3 | 12 bytes | 0 | 1: [mulVec3ByVec3](../src/gfx/mulVec3ByVec3.c "[[mulVec3ByVec3]]") |
| `S_mulVec3ByVec3_arg1` | 3 | 12 bytes | 0 | 1: [mulVec3ByVec3](../src/gfx/mulVec3ByVec3.c "[[mulVec3ByVec3]]") |
| `S_scaleVec3PerAxis_arg0` | 3 | 12 bytes | 0 | 1: [scaleVec3PerAxis](../src/gfx/scaleVec3PerAxis.c "[[scaleVec3PerAxis]]") |
| `S_vec3LengthSquared_arg0` | 3 | 12 bytes | 0 | 1: [vec3LengthSquared](../src/gfx/vec3LengthSquared.c "[[vec3LengthSquared]]") |
| `S_negateVec3_arg0` | 3 | 12 bytes | 0 | 1: [negateVec3](../src/gfx/negateVec3.c "[[negateVec3]]") |

The 400 most used of 606 layouts.

```c
typedef struct S_modeTable30 {
    /* 0x00 */ struct S_modeTable30 *unk_00; /* 37 functions; 6 read it as s16; 5 read it as s8; also u8 at 0x1; also u8 at 0x2; also u8 at 0x3 */
    /* 0x04 */ struct S_modeTable30 *unk_04; /* 60 functions; also u8 at 0x7 */
    /* 0x08 */ struct S_modeTable30 *unk_08; /* 32 functions; also u16 at 0xA; also u8 at 0xB */
    /* 0x0C */ struct S_D_8006E630 *unk_0C; /* 16 functions; 2 read it as s16; also u16 at 0xE; also u8 at 0xF */
    /* 0x10 */ struct S_modeTable30 *unk_10; /* 14 functions; also u16 at 0x12 */
    /* 0x14 */ struct S_applyEntryRect_ret *unk_14; /* 10 functions; also u16 at 0x16 */
    /* 0x18 */ s16 unk_18; /* 3 functions; 2 read it as s32 */
    /* 0x1A */ u16 unk_1A; /* 3 functions; also u8 at 0x1B */
    /* 0x1C */ s16 unk_1C; /* 3 functions; 1 read it as s32 */
    /* 0x1E */ s16 unk_1E; /* 2 functions; also u8 at 0x1F */
    /* 0x20 */ u8 unk_20[0x34];
    /* 0x54 */ s8 unk_54; /* 1 function */
    /* 0x55 */ u8 unk_55[0x33];
    /* 0x88 */ struct S_modeTable30 *unk_88; /* 2 functions */
} S_modeTable30; /* at least 0x8C bytes */
```

```c
typedef struct S_gPlayers {
    /* 0x00 */ u8 unk_00; /* 29 functions; 2 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 8 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ struct S_setObjReleasedFlag_arg0 *unk_04; /* 11 functions */
    /* 0x08 */ f32 unk_08; /* 12 functions */
    /* 0x0C */ f32 unk_0C; /* 7 functions */
    /* 0x10 */ f32 unk_10; /* 6 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
    /* 0x28 */ s32 unk_28; /* 17 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ u8 unk_30; /* 3 functions */
    /* 0x31 */ u8 unk_31[0x3];
    /* 0x34 */ s32 unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 5 functions */
    /* 0x3C */ f32 unk_3C; /* 4 functions */
    /* 0x40 */ f32 unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ struct S_gPlayers_48 *unk_48; /* 3 functions */
    /* 0x4C */ struct S_gPlayers_4C *unk_4C; /* 4 functions */
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ s32 unk_54; /* 6 functions */
    /* 0x58 */ u8 unk_58; /* 6 functions */
    /* 0x59 */ u8 unk_59[0x3];
    /* 0x5C */ s32 unk_5C; /* 6 functions */
    /* 0x60 */ s32 unk_60; /* 3 functions */
    /* 0x64 */ u8 unk_64; /* 8 functions */
    /* 0x65 */ u8 unk_65; /* 3 functions */
    /* 0x66 */ s8 unk_66; /* 3 functions */
    /* 0x67 */ u8 unk_67; /* 3 functions */
    /* 0x68 */ u8 unk_68; /* 3 functions */
    /* 0x69 */ u8 unk_69[0x3];
    /* 0x6C */ f32 unk_6C; /* 7 functions */
    /* 0x70 */ f32 unk_70; /* 5 functions */
    /* 0x74 */ u8 unk_74; /* 13 functions */
    /* 0x75 */ u8 unk_75[0x3];
    /* 0x78 */ s32 unk_78; /* 7 functions */
    /* 0x7C */ s32 unk_7C; /* 7 functions */
    /* 0x80 */ s32 unk_80; /* 4 functions */
    /* 0x84 */ u8 unk_84; /* 2 functions */
    /* 0x85 */ s8 unk_85; /* 10 functions */
    /* 0x86 */ u8 unk_86; /* 7 functions */
    /* 0x87 */ u8 unk_87; /* 7 functions */
    /* 0x88 */ s32 unk_88; /* 6 functions */
    /* 0x8C */ s32 unk_8C; /* 5 functions */
    /* 0x90 */ s32 unk_90; /* 6 functions */
    /* 0x94 */ struct S_gPlayers_94 *unk_94; /* 8 functions */
    /* 0x98 */ s32 unk_98; /* 7 functions */
    /* 0x9C */ struct S_gPlayers_9C *unk_9C; /* 7 functions */
    /* 0xA0 */ struct S_gPlayers_A0 *unk_A0; /* 7 functions */
    /* 0xA4 */ u8 unk_A4; /* 3 functions */
    /* 0xA5 */ u8 unk_A5; /* 3 functions */
    /* 0xA6 */ u8 unk_A6; /* 3 functions */
    /* 0xA7 */ u8 unk_A7[0x1];
    /* 0xA8 */ s32 unk_A8; /* 3 functions */
    /* 0xAC */ u8 unk_AC; /* 5 functions */
    /* 0xAD */ u8 unk_AD; /* 4 functions */
    /* 0xAE */ u8 unk_AE; /* 4 functions */
    /* 0xAF */ u8 unk_AF[0x1];
    /* 0xB0 */ f32 unk_B0; /* 4 functions */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 2 functions */
    /* 0xBC */ s32 unk_BC; /* 2 functions */
} S_gPlayers; /* at least 0xC0 bytes */
```

```c
typedef struct S_fleetSlots {
    /* 0x00 */ u8 unk_00; /* 38 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 6 functions */
    /* 0x0C */ f32 unk_0C; /* 6 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 14 functions */
    /* 0x24 */ struct S_fleetSlots_24 *unk_24; /* 2 functions */
    /* 0x28 */ struct S_fleetSlots_28 *unk_28; /* 14 functions */
    /* 0x2C */ u8 unk_2C; /* 3 functions */
    /* 0x2D */ u8 unk_2D; /* 3 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 4 functions */
    /* 0x38 */ f32 unk_38; /* 5 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 3 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 3 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ f32 unk_84; /* 8 functions */
    /* 0x88 */ f32 unk_88; /* 7 functions */
    /* 0x8C */ f32 unk_8C; /* 3 functions */
    /* 0x90 */ f32 unk_90; /* 3 functions */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
} S_fleetSlots; /* at least 0xA0 bytes */
```

```c
typedef struct S_destroyAlien_arg0 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_setObjReleasedFlag_arg0 *unk_04; /* 17 functions */
    /* 0x08 */ f32 unk_08; /* 9 functions */
    /* 0x0C */ f32 unk_0C; /* 11 functions */
    /* 0x10 */ f32 unk_10; /* 8 functions */
    /* 0x14 */ u8 unk_14; /* 31 functions */
    /* 0x15 */ u8 unk_15; /* 8 functions */
    /* 0x16 */ s8 unk_16; /* 1 function */
    /* 0x17 */ s8 unk_17; /* 11 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 6 functions */
    /* 0x24 */ f32 unk_24; /* 6 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C; /* 3 functions */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F[0x4];
    /* 0x33 */ s8 unk_33; /* 1 function */
    /* 0x34 */ s8 unk_34; /* 1 function */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ s8 unk_36; /* 1 function */
    /* 0x37 */ u8 unk_37[0x1];
    /* 0x38 */ s32 unk_38; /* 8 functions */
    /* 0x3C */ f32 unk_3C; /* 8 functions */
    /* 0x40 */ f32 unk_40; /* 9 functions */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ f32 unk_48; /* 5 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 4 functions */
    /* 0x58 */ s32 unk_58; /* 4 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 3 functions */
    /* 0x68 */ s32 unk_68; /* 9 functions */
    /* 0x6C */ struct S_D_800B4F60 *unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 5 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 2 functions */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_destroyAlien_arg0_94 *unk_94; /* 3 functions */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 3 functions */
    /* 0xAC */ u8 unk_AC; /* 2 functions */
    /* 0xAD */ u8 unk_AD; /* 2 functions */
    /* 0xAE */ u8 unk_AE; /* 2 functions */
    /* 0xAF */ u8 unk_AF; /* 2 functions */
    /* 0xB0 */ u8 unk_B0; /* 2 functions */
    /* 0xB1 */ u8 unk_B1; /* 2 functions */
    /* 0xB2 */ u8 unk_B2; /* 2 functions */
    /* 0xB3 */ u8 unk_B3; /* 3 functions */
    /* 0xB4 */ u8 unk_B4; /* 3 functions */
    /* 0xB5 */ u8 unk_B5; /* 2 functions */
    /* 0xB6 */ u8 unk_B6; /* 1 function */
    /* 0xB7 */ u8 unk_B7[0x1];
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ struct S_destroyAlien_arg0_C4 *unk_C4; /* 1 function */
} S_destroyAlien_arg0; /* at least 0xC8 bytes */
```

```c
typedef struct S_alienGrid_0 {
    /* 0x00 */ struct S_destroyAlien_ret *unk_00; /* 23 functions */
    /* 0x04 */ struct S_type2517 *unk_04; /* 1 function */
} S_alienGrid_0; /* at least 0x8 bytes */
```

```c
typedef struct S_destroyAlien_ret {
    /* 0x00 */ struct S_destroyAlien_arg0 *unk_00; /* 22 functions */
    /* 0x04 */ struct S_destroyAlien_ret_4 *unk_04; /* 3 functions */
} S_destroyAlien_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_setObjReleasedFlag_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ struct S_setShadowParams_arg0 *unk_3C; /* 3 functions */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ u16 unk_44; /* 3 functions */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4C];
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x10];
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0x2];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ s16 unk_BA; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x34];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xE4];
    /* 0x1EC */ s16 unk_1EC; /* 1 function */
    /* 0x1EE */ s16 unk_1EE; /* 1 function */
    /* 0x1F0 */ s16 unk_1F0; /* 1 function */
    /* 0x1F2 */ u8 unk_1F2[0x72];
    /* 0x264 */ s32 unk_264; /* 1 function */
} S_setObjReleasedFlag_arg0; /* at least 0x268 bytes */
```

```c
typedef struct S_wobbleGroupMembers_arg0 {
    /* 0x00 */ struct S_wobbleGroupMembers_arg0_0 *unk_00; /* 10 functions */
    /* 0x04 */ struct S_wobbleGroupMembers_arg0_4 *unk_04; /* 8 functions */
    /* 0x08 */ struct S_wobbleGroupMembers_arg0_8 *unk_08; /* 8 functions */
    /* 0x0C */ struct S_wobbleGroupMembers_arg0_C *unk_0C; /* 8 functions */
    /* 0x10 */ struct S_wobbleGroupMembers_arg0_10 *unk_10; /* 5 functions */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28; /* 11 functions */
    /* 0x2C */ f32 unk_2C; /* 12 functions */
    /* 0x30 */ f32 unk_30; /* 11 functions */
    /* 0x34 */ f32 unk_34; /* 4 functions */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 4 functions */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x20];
    /* 0x70 */ u16 unk_70; /* 1 function */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ u16 unk_76; /* 5 functions */
    /* 0x78 */ u16 unk_78; /* 1 function */
    /* 0x7A */ u16 unk_7A; /* 1 function */
    /* 0x7C */ u16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x4];
    /* 0x82 */ u8 unk_82; /* 8 functions */
    /* 0x83 */ u8 unk_83[0x5];
    /* 0x88 */ f32 unk_88; /* 4 functions */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x3C];
    /* 0xD4 */ s16 unk_D4; /* 2 functions */
    /* 0xD6 */ u8 unk_D6[0x2];
    /* 0xD8 */ s32 unk_D8; /* 5 functions */
    /* 0xDC */ s32 unk_DC; /* 2 functions */
    /* 0xE0 */ u8 unk_E0[0x4];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x4];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 6 functions */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ s32 unk_FC; /* 6 functions */
    /* 0x100 */ s32 unk_100; /* 10 functions */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ f32 unk_108; /* 4 functions */
    /* 0x10C */ f32 unk_10C; /* 4 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ u8 unk_114[0x4];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ u8 unk_124; /* 5 functions */
    /* 0x125 */ s8 unk_125; /* 2 functions */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 2 functions */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 3 functions */
    /* 0x168 */ s32 unk_168; /* 5 functions */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ s32 unk_174; /* 2 functions */
    /* 0x178 */ u8 unk_178[0x4];
    /* 0x17C */ s32 unk_17C; /* 1 function */
    /* 0x180 */ u8 unk_180[0x10];
    /* 0x190 */ u8 unk_190; /* 5 functions */
    /* 0x191 */ u8 unk_191[0x3];
    /* 0x194 */ struct S_wobbleGroupMembers_arg0_194 *unk_194; /* 3 functions */
} S_wobbleGroupMembers_arg0; /* at least 0x198 bytes */
```

```c
typedef struct S_pfsHandles {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 13 functions */
    /* 0x08 */ s32 unk_08; /* 13 functions */
    /* 0x0C */ u8 unk_0C[0x40];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 6 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 7 functions */
    /* 0x60 */ s32 unk_60; /* 9 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 10 functions */
    /* 0x65 */ u8 unk_65; /* 9 functions */
} S_pfsHandles; /* at least 0x66 bytes */
```

```c
typedef struct S_readTrackOperand_arg0 {
    /* 0x00 */ u16 unk_00; /* 8 functions */
    /* 0x02 */ u8 unk_02; /* 6 functions */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ s8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07[0x5];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ struct S_readTrackOperand_arg0_28 *unk_24; /* 3 functions */
    /* 0x28 */ struct S_readTrackOperand_arg0_28 *unk_28; /* 5 functions */
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ struct S_freeSeqEvent_arg0 *unk_38; /* 8 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
} S_readTrackOperand_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_collisionHitFlag {
    /* 0x00 */ s32 unk_00; /* 15 functions */
    /* 0x04 */ struct S_destroyAlien_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_gPlayers *unk_08; /* 3 functions */
    /* 0x0C */ struct S_ufoSlots *unk_0C; /* 1 function */
    /* 0x10 */ struct S_stageState *unk_10; /* 1 function */
    /* 0x14 */ struct S_objPool *unk_14; /* 1 function */
    /* 0x18 */ struct S_timedEntryTable *unk_18; /* 1 function */
    /* 0x1C */ struct S_movingObjs *unk_1C; /* 2 functions */
} S_collisionHitFlag; /* at least 0x20 bytes */
```

```c
typedef struct S_objPool {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 5 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ f32 unk_38; /* 6 functions */
    /* 0x3C */ f32 unk_3C; /* 7 functions */
    /* 0x40 */ u8 unk_40; /* 2 functions */
    /* 0x41 */ u8 unk_41[0x3];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x30];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x4];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0xC];
    /* 0x9C */ struct S_objPool_9C *unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x38];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_setPartRotation_arg0 *unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0x1C];
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s16 unk_114; /* 1 function */
    /* 0x116 */ s16 unk_116; /* 1 function */
} S_objPool; /* at least 0x118 bytes */
```

```c
typedef struct S_sndpDriver {
    /* 0x00 */ struct S_sndpDriver *unk_00; /* 3 functions */
    /* 0x04 */ struct S_sndpDriver *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ struct S_D_800E6F00 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 10 functions */
    /* 0x40 */ struct S_alSndpSetPriority_ret *unk_40; /* 11 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_sndpDriver; /* at least 0x50 bytes */
```

```c
typedef struct S_handlePfsMessage_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_handlePfsMessage_arg0_4 *unk_04; /* 3 functions; also u8 at 0x7 */
    /* 0x08 */ s32 unk_08; /* 12 functions */
} S_handlePfsMessage_arg0; /* at least 0xC bytes */
```

```c
typedef struct S___osRunningThread {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 11 functions */
    /* 0x04 */ u8 unk_04[0x114];
    /* 0x118 */ s32 unk_118; /* 1 function */
} S___osRunningThread; /* at least 0x11C bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_D_800E6F00 {
    /* 0x00 */ struct S_sndpDriver *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_pushAudioFreeNode_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_D_800E6F00; /* at least 0x4C bytes */
```

```c
typedef struct S_readTextureEntry_arg1 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 7 functions */
    /* 0x06 */ u16 unk_06; /* 6 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
    /* 0x0C */ u8 unk_0C; /* 2 functions */
    /* 0x0D */ u8 unk_0D; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ struct S_readTextureEntry_arg1_1C *unk_1C; /* 7 functions */
} S_readTextureEntry_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_viCtxBuf {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_osViModeTable *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_viCtxBuf; /* at least 0x30 bytes */
```

```c
typedef struct S_timedEntryTable {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x10];
    /* 0x7C */ struct S_timedEntryTable_7C *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0xC];
    /* 0x8C */ struct S_timedEntryTable_8C *unk_8C; /* 1 function */
} S_timedEntryTable; /* at least 0x90 bytes */
```

```c
typedef struct S_sndSources {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_setNotePitch_arg0 *unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ u16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 3 functions */
    /* 0x20 */ u8 unk_20; /* 2 functions */
    /* 0x21 */ u8 unk_21; /* 3 functions */
    /* 0x22 */ s8 unk_22; /* 1 function */
} S_sndSources; /* at least 0x23 bytes */
```

```c
typedef struct S_gfxDlBuffers {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 9 functions */
    /* 0x08 */ s32 unk_08; /* 8 functions */
    /* 0x0C */ s32 unk_0C; /* 8 functions */
    /* 0x10 */ s32 unk_10; /* 8 functions */
    /* 0x14 */ s32 unk_14; /* 8 functions */
    /* 0x18 */ s32 unk_18; /* 5 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 5 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
} S_gfxDlBuffers; /* at least 0x30 bytes */
```

```c
typedef struct S_updateObjectMatrices_arg0 {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ u16 unk_04; /* 5 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ u16 unk_08; /* 7 functions */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 4 functions */
    /* 0x0E */ s16 unk_0E; /* 7 functions */
    /* 0x10 */ s16 unk_10; /* 7 functions */
    /* 0x12 */ s16 unk_12; /* 7 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ f32 unk_20; /* 5 functions */
    /* 0x24 */ f32 unk_24; /* 5 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ f32 unk_34; /* 4 functions */
    /* 0x38 */ f32 unk_38; /* 4 functions */
    /* 0x3C */ f32 unk_3C; /* 4 functions */
    /* 0x40 */ f32 unk_40; /* 5 functions */
    /* 0x44 */ struct S_setShadowParams_arg0 *unk_44; /* 7 functions */
    /* 0x48 */ struct S_updateObjectMatrices_arg0_48 *unk_48; /* 2 functions */
    /* 0x4C */ struct S_queueObjectForDraw_arg0 *unk_4C; /* 2 functions */
    /* 0x50 */ struct S_objectPool *unk_50; /* 2 functions */
} S_updateObjectMatrices_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_setShadowParams_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_updateObjectMatrices_ret *unk_08; /* 5 functions; 1 read it as s8 */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x1];
    /* 0x2B */ u8 unk_2B; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ u16 unk_34; /* 1 function */
    /* 0x36 */ u16 unk_36; /* 1 function */
    /* 0x38 */ u16 unk_38; /* 1 function */
    /* 0x3A */ u16 unk_3A; /* 1 function */
    /* 0x3C */ u16 unk_3C; /* 1 function */
    /* 0x3E */ u8 unk_3E[0x6];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x5];
    /* 0x4D */ s8 unk_4D; /* 1 function */
    /* 0x4E */ u8 unk_4E[0xE];
    /* 0x5C */ struct S_setShadowParams_arg0_5C *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x78];
    /* 0xD8 */ s16 unk_D8; /* 1 function */
} S_setShadowParams_arg0; /* at least 0xDA bytes */
```

```c
typedef struct S_alSynFreeVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynFreeVoice_arg1_8 *unk_08; /* 7 functions */
    /* 0x0C */ u8 unk_0C[0xE];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ struct S_alSynFreeVoice_arg1_1C *unk_1C; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_alSynFreeVoice_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_updateObjectMatrices_ret {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
    /* 0x04 */ u8 unk_04; /* 5 functions */
    /* 0x05 */ u8 unk_05; /* 5 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ s8 unk_07; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_dlHeapCursor_0 *unk_0C; /* 6 functions */
} S_updateObjectMatrices_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_freeSeqEvent_arg0 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_setNotePitch_arg0 *unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_freeSeqEvent_arg0 *unk_10; /* 7 functions */
} S_freeSeqEvent_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S__timeToSamples_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 7 functions */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S__timeToSamples_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_objectPool {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_setShadowParams_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0xC];
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 2 functions */
} S_objectPool; /* at least 0x9C bytes */
```

```c
typedef struct S_loadTextLines_ret {
    /* 0x00 */ struct S_loadTextLines_ret_0 *unk_00; /* 7 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x2C];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x234];
    /* 0x2D4 */ s32 unk_2D4; /* 1 function */
} S_loadTextLines_ret; /* at least 0x2D8 bytes */
```

```c
typedef struct S_stageState {
    /* 0x00 */ struct S_getObjMirroredAngle_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x46];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0xB];
    /* 0x83 */ s8 unk_83; /* 1 function */
    /* 0x84 */ u8 unk_84[0x54];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x8];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x8];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x25];
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x26];
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 2 functions */
    /* 0x154 */ s32 unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 2 functions */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ u8 unk_164[0x2C];
    /* 0x190 */ u8 unk_190; /* 2 functions */
    /* 0x191 */ s8 unk_191; /* 1 function */
    /* 0x192 */ u8 unk_192[0x2];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
} S_stageState; /* at least 0x1A4 bytes */
```

```c
typedef struct S_ufoSlots {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_setObjReleasedFlag_arg0 *unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19; /* 2 functions */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_ufoSlots; /* at least 0x24 bytes */
```

```c
typedef struct S_gSelectEntryTable {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x7];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_gSelectEntryTable; /* at least 0x14 bytes */
```

```c
typedef struct S_releaseEffect_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x30];
    /* 0x40 */ s8 unk_40; /* 1 function */
    /* 0x41 */ u8 unk_41[0x3];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x18];
    /* 0x60 */ u8 unk_60; /* 1 function */
    /* 0x61 */ u8 unk_61[0x2F];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 2 functions */
    /* 0x98 */ u8 unk_98[0x78];
    /* 0x110 */ struct S_clearSlotInUse_arg0 *unk_110; /* 2 functions */
} S_releaseEffect_arg0; /* at least 0x114 bytes */
```

```c
typedef struct S_readTextureEntry_arg1_1C {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 5 functions */
    /* 0x06 */ u16 unk_06; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_readTextureEntry_arg1_1C; /* at least 0x10 bytes */
```

```c
typedef struct S_hudDigitSlots {
    /* 0x00 */ struct S_setObjectKind_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ u8 unk_04[0x6];
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_hudDigitSlots; /* at least 0x14 bytes */
```

```c
typedef struct S_movingObjs {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_movingObjs; /* at least 0x30 bytes */
```

```c
typedef struct S_countdownSlots {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 2 functions */
} S_countdownSlots; /* at least 0x1E bytes */
```

```c
typedef struct S_alSndpSetPriority_ret {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ struct S_alSndpAllocate_arg1 *unk_1C; /* 3 functions */
    /* 0x20 */ s16 unk_20; /* 2 functions */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
} S_alSndpSetPriority_ret; /* at least 0x30 bytes */
```

```c
typedef struct S_updateStageState_arg0 {
    /* 0x00 */ struct S_setSlotFlagBit16_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28; /* 5 functions */
    /* 0x2C */ f32 unk_2C; /* 5 functions */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ u8 unk_82; /* 4 functions */
    /* 0x83 */ u8 unk_83[0x55];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x14];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ s32 unk_FC; /* 5 functions */
    /* 0x100 */ u8 unk_100[0x14];
    /* 0x114 */ s32 unk_114; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 2 functions */
    /* 0x11C */ f32 unk_11C; /* 2 functions */
    /* 0x120 */ f32 unk_120; /* 2 functions */
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 4 functions */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 5 functions */
    /* 0x12C */ u8 unk_12C[0x30];
    /* 0x15C */ s32 unk_15C; /* 3 functions */
    /* 0x160 */ u8 unk_160[0x4];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x28];
    /* 0x190 */ u8 unk_190; /* 1 function */
    /* 0x191 */ u8 unk_191[0x7];
    /* 0x198 */ s32 unk_198; /* 2 functions */
    /* 0x19C */ s32 unk_19C; /* 2 functions */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
} S_updateStageState_arg0; /* at least 0x1A4 bytes */
```

```c
typedef struct S_applyShadowLevel_arg0 {
    /* 0x00 */ struct S_D_800704A0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 5 functions */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_applyShadowLevel_arg0_20 *unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_vec3FixedToFloat_arg0 *unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_vec3FixedToFloat_arg0 *unk_40; /* 3 functions */
    /* 0x44 */ s8 unk_44; /* 1 function */
    /* 0x45 */ s8 unk_45; /* 2 functions */
    /* 0x46 */ s8 unk_46; /* 1 function */
    /* 0x47 */ u8 unk_47; /* 3 functions */
    /* 0x48 */ struct S_applyShadowLevel_arg0_48 *unk_48; /* 1 function */
} S_applyShadowLevel_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_padStates {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ s8 unk_07; /* 4 functions */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ u16 unk_1C; /* 2 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
} S_padStates; /* at least 0x30 bytes */
```

```c
typedef struct S_spriteObjPool {
    /* 0x00 */ struct S_setShadowParams_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function; 1 read it as s16; also u16 at 0xE */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_spriteObjPool_20 *unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ struct S_spriteObjPool_30 *unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ struct S_spriteObjPool_40 *unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u8 unk_46; /* 2 functions */
    /* 0x47 */ u8 unk_47[0x1];
    /* 0x48 */ struct S_spriteObjPool_48 *unk_48; /* 2 functions */
} S_spriteObjPool; /* at least 0x4C bytes */
```

```c
typedef struct S_burstParticles {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
} S_burstParticles; /* at least 0x15 bytes */
```

```c
typedef struct S_updateObjFlags_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x34];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ u8 unk_50[0x6C];
    /* 0xBC */ struct S_updateObjFlags_arg0_BC *unk_BC; /* 4 functions */
    /* 0xC0 */ u8 unk_C0[0x38];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 2 functions */
    /* 0x100 */ f32 unk_100; /* 2 functions */
    /* 0x104 */ f32 unk_104; /* 2 functions */
    /* 0x108 */ u8 unk_108[0xE4];
    /* 0x1EC */ s16 unk_1EC; /* 2 functions */
    /* 0x1EE */ s16 unk_1EE; /* 2 functions */
    /* 0x1F0 */ s16 unk_1F0; /* 2 functions */
} S_updateObjFlags_arg0; /* at least 0x1F2 bytes */
```

```c
typedef struct S_detachEffectFromOwner_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x28];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x30];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x20];
    /* 0x9C */ struct S_detachEffectFromOwner_arg0_9C *unk_9C; /* 3 functions */
    /* 0xA0 */ u8 unk_A0[0x64];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_detachEffectFromOwner_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_saveData {
    /* 0x00 */ u8 unk_00; /* 2 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x12];
    /* 0x22 */ s8 unk_22; /* 1 function */
    /* 0x23 */ s8 unk_23; /* 1 function */
    /* 0x24 */ u8 unk_24[0xF4];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
} S_saveData; /* at least 0x128 bytes */
```

```c
typedef struct S_freeArchiveSource_arg0 {
    /* 0x00 */ struct S_streamSeek_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_freeArchiveSource_arg0_18 *unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ struct S_freeArchiveSource_arg0_18 *unk_18; /* 1 function */
} S_freeArchiveSource_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_releaseTextState_arg0 {
    /* 0x00 */ u8 unk_00[0x7];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xE];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_releaseTextState_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_initHeapWithReserves_arg0 {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_initHeapWithReserves_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_pakFrameBox1_0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
} S_pakFrameBox1_0; /* at least 0x20 bytes */
```

```c
typedef struct S_pakFrameBox2_0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
} S_pakFrameBox2_0; /* at least 0x20 bytes */
```

```c
typedef struct S_pakFrameBox3_0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
} S_pakFrameBox3_0; /* at least 0x20 bytes */
```

```c
typedef struct S_pakFrameBox4_0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
} S_pakFrameBox4_0; /* at least 0x20 bytes */
```

```c
typedef struct S_applyJointChain_arg3 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_applyJointChain_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_allocFromFreeNode_arg1 {
    /* 0x00 */ struct S_allocFromFreeNode_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_allocFromFreeNode_arg1 *unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
} S_allocFromFreeNode_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_800ABF84 {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_800ABF84; /* at least 0x4 bytes */
```

```c
typedef struct S_musicBankId {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_musicBankId; /* at least 0x4 bytes */
```

```c
typedef struct S_updateDeathSequence_arg0 {
    /* 0x00 */ struct S_setSlotFlagBit16_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1C];
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34[0x42];
    /* 0x76 */ u16 unk_76; /* 2 functions */
    /* 0x78 */ u8 unk_78[0xA];
    /* 0x82 */ u8 unk_82; /* 2 functions */
    /* 0x83 */ u8 unk_83[0x1];
    /* 0x84 */ struct S_gPlayers *unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x50];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x8];
    /* 0xE4 */ f32 unk_E4; /* 2 functions */
    /* 0xE8 */ f32 unk_E8; /* 2 functions */
    /* 0xEC */ u8 unk_EC[0x8];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ s32 unk_FC; /* 4 functions */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x14];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 2 functions */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x30];
    /* 0x15C */ s32 unk_15C; /* 2 functions */
    /* 0x160 */ u8 unk_160[0x4];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x28];
    /* 0x190 */ u8 unk_190; /* 1 function */
    /* 0x191 */ u8 unk_191[0x3];
    /* 0x194 */ struct S_updateDeathSequence_arg0_194 *unk_194; /* 2 functions */
} S_updateDeathSequence_arg0; /* at least 0x198 bytes */
```

```c
typedef struct S_updateUfoSequence_arg0 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ u8 unk_82; /* 4 functions */
    /* 0x83 */ u8 unk_83[0x55];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 2 functions */
    /* 0xE0 */ f32 unk_E0; /* 2 functions */
    /* 0xE4 */ u8 unk_E4[0x10];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x18];
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ f32 unk_120; /* 1 function */
    /* 0x124 */ s8 unk_124; /* 2 functions */
    /* 0x125 */ s8 unk_125; /* 4 functions */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 4 functions */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x28];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_updateUfoSequence_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_setAliensInvading_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_setAliensInvading_arg0_28 *unk_28; /* 4 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ f32 unk_40; /* 3 functions */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ u8 unk_48[0x28];
    /* 0x70 */ s32 unk_70; /* 3 functions */
    /* 0x74 */ s32 unk_74; /* 3 functions */
    /* 0x78 */ s32 unk_78; /* 3 functions */
    /* 0x7C */ s32 unk_7C; /* 3 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ u8 unk_84[0x8];
    /* 0x8C */ f32 unk_8C; /* 3 functions */
    /* 0x90 */ f32 unk_90; /* 3 functions */
    /* 0x94 */ f32 unk_94; /* 3 functions */
    /* 0x98 */ f32 unk_98; /* 3 functions */
} S_setAliensInvading_arg0; /* at least 0x9C bytes */
```

```c
typedef struct S_formatPrintfConversion_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S_formatPrintfConversion_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S_formatPrintfConversion_ret *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
} S_formatPrintfConversion_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_D_800ACBD0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x26];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_D_800ACBD0; /* at least 0x58 bytes */
```

```c
typedef struct S_osViModeTable {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_osViModeTable; /* at least 0x3C bytes */
```

```c
typedef struct S_nodeMtx {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
} S_nodeMtx; /* at least 0x30 bytes */
```

```c
typedef struct S_vec3FixedToFloat_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
} S_vec3FixedToFloat_arg0; /* at least 0x1F bytes */
```

```c
typedef struct S_pushAudioFreeNode_arg0 {
    /* 0x00 */ struct S_pushAudioFreeNode_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_pushAudioFreeNode_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_pushAudioFreeNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_copyLightColors_arg0 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_copyLightColors_arg0; /* at least 0x9 bytes */
```

```c
typedef struct S_D_800E3268 {
    /* 0x00 */ struct S_D_800E3268 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_800E3268 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_D_800E3268; /* at least 0x20 bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__loadOutputBuffer_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_saveDefaults {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_saveDefaults; /* at least 0x10 bytes */
```

```c
typedef struct S_trackTable {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_loadSoundBank_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_trackTable; /* at least 0x10 bytes */
```

```c
typedef struct S_addVec3_arg0 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_addVec3_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_scClientList {
    /* 0x00 */ struct S_addScClient_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_scClientList; /* at least 0x8 bytes */
```

```c
typedef struct S_vec2Scale_arg0 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
} S_vec2Scale_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800E774C {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800E774C; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8009D728 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
} S_D_8009D728; /* at least 0x40 bytes */
```

```c
typedef struct S__loadOutputBuffer_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S__filterBuffer_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__loadOutputBuffer_arg1_24 *unk_24; /* 2 functions */
} S__loadOutputBuffer_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_func_800031CC_arg1 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 3 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 3 functions */
    /* 0x0E */ u8 unk_0E; /* 3 functions */
    /* 0x0F */ u8 unk_0F; /* 3 functions */
    /* 0x10 */ u8 unk_10; /* 3 functions */
} S_func_800031CC_arg1; /* at least 0x11 bytes */
```

```c
typedef struct S_loadSoundBank_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_loadSoundBank_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_loadSoundBank_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_loadSoundBank_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ struct S_loadSoundBank_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ struct S_loadSoundBank_arg0_34 *unk_34; /* 1 function */
} S_loadSoundBank_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_copyObjState_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ struct S_copyObjState_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ struct S_copyObjState_arg0_30 *unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ struct S_copyObjState_arg0_40 *unk_40; /* 1 function */
    /* 0x44 */ s8 unk_44; /* 1 function */
    /* 0x45 */ u8 unk_45[0x3];
    /* 0x48 */ struct S_copyObjState_ret *unk_48; /* 3 functions */
} S_copyObjState_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_spriteSlotPool {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_spriteSlotPool; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800ABEF8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_D_800ABEF8; /* at least 0x24 bytes */
```

```c
typedef struct S_copyObjState_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x14];
    /* 0x19 */ s8 unk_19; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
} S_copyObjState_ret; /* at least 0x1B bytes */
```

```c
typedef struct S_sceneTable {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_sceneTable; /* at least 0x18 bytes */
```

```c
typedef struct S_romCacheBlocks {
    /* 0x00 */ struct S_romCacheBlocks *unk_00; /* 3 functions */
    /* 0x04 */ struct S_romCacheBlocks *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_romCacheBlocks; /* at least 0x14 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8006DF10 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8006DF10; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D75BC {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02[0x26];
    /* 0x28 */ s16 unk_28; /* 3 functions */
    /* 0x2A */ u8 unk_2A[0x26];
    /* 0x50 */ struct S_setSpriteFlag_arg0 *unk_50; /* 2 functions */
    /* 0x54 */ u8 unk_54[0x60];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_D_800D75BC; /* at least 0xB8 bytes */
```

```c
typedef struct S_nuScAddClient_arg0 {
    /* 0x00 */ struct S_nuScAddClient_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
} S_nuScAddClient_arg0; /* at least 0xA bytes */
```

```c
typedef struct S_addScClient_arg0 {
    /* 0x00 */ struct S_addScClient_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_addScClient_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_romCacheList {
    /* 0x00 */ struct S_romCacheBlocks *unk_00; /* 3 functions */
    /* 0x04 */ struct S_romCacheBlocks *unk_04; /* 1 function */
} S_romCacheList; /* at least 0x8 bytes */
```

```c
typedef struct S_setObjectKind_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_setObjectKind_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_spriteSlotTable {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_spriteSlotTable_4 *unk_04; /* 2 functions */
} S_spriteSlotTable; /* at least 0x8 bytes */
```

```c
typedef struct S_smokeTrailSlots {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x5];
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_smokeTrailSlots; /* at least 0x8 bytes */
```

```c
typedef struct S_typewriterObjs {
    /* 0x00 */ struct S_typewriterObjs_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x48];
    /* 0x4C */ struct S_typewriterObjs_4C *unk_4C; /* 1 function */
} S_typewriterObjs; /* at least 0x50 bytes */
```

```c
typedef struct S_slotPool2Base_0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s8 unk_0C; /* 2 functions */
    /* 0x0D */ s8 unk_0D; /* 2 functions */
    /* 0x0E */ s8 unk_0E; /* 2 functions */
    /* 0x0F */ s8 unk_0F; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_slotPool2Base_0; /* at least 0x40 bytes */
```

```c
typedef struct S_updateBossAi_arg0 {
    /* 0x00 */ struct S_updateBossAi_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_updateBossAi_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_updateBossAi_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_updateBossAi_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_updateBossAi_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44[0x2C];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x4];
    /* 0x76 */ s16 unk_76; /* 2 functions */
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x5];
    /* 0x88 */ f32 unk_88; /* 2 functions */
    /* 0x8C */ u8 unk_8C[0x48];
    /* 0xD4 */ s16 unk_D4; /* 2 functions */
    /* 0xD6 */ u8 unk_D6[0x2];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x18];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x24];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ u8 unk_16C[0x24];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_updateBossAi_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_freeAssetSlot_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ struct S_slotPoolBase_0 *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_dlHeapCursor_0 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_updateObjectMatrices_ret *unk_24; /* 2 functions */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s8 unk_2A; /* 1 function */
    /* 0x2B */ s8 unk_2B; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x3];
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ struct S_updateObjectMatrices_ret *unk_5C; /* 1 function */
} S_freeAssetSlot_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_queueAudioFrame_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ struct S_alAudioFrame_arg0 *unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x2];
    /* 0x6C */ struct S_queueAudioFrame_arg0 *unk_6C; /* 1 function */
} S_queueAudioFrame_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_pushAudioFreeNode_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_queueObjectForDraw_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ struct S_queueObjectForDraw_arg0_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x6];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x60];
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0x2];
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ u16 unk_B8; /* 1 function */
    /* 0xBA */ u16 unk_BA; /* 1 function */
    /* 0xBC */ struct S_setShadowParams_arg0 *unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x38];
    /* 0xF8 */ s32 unk_F8; /* 2 functions */
} S_queueObjectForDraw_arg0; /* at least 0xFC bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_spawnObjAt_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_setObjReleasedFlag_arg0 *unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
} S_spawnObjAt_ret; /* at least 0x30 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_resetMtx34_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_resetMtx34_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_steerHomingObj_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x28];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0xD];
    /* 0x61 */ u8 unk_61; /* 1 function */
    /* 0x62 */ u8 unk_62[0x36];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0xC];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x54];
    /* 0x104 */ s32 unk_104; /* 2 functions */
} S_steerHomingObj_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_attachObjEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0x3];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_attachObjEffect_arg0_94 *unk_94; /* 2 functions */
    /* 0x98 */ struct S_attachObjEffect_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_attachObjEffect_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_attachObjEffect_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S__decodeChunk_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S__decodeChunk_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_resizeBlockInPlace_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_resizeBlockInPlace_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_insertPendingNote_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07[0x15];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_lookupNoteSound_arg0 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ struct S_insertPendingNote_arg1 *unk_38; /* 1 function */
} S_insertPendingNote_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_updateUfoState_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ u8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x55];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x18];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x60];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ u8 unk_170[0x20];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_updateUfoState_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_dlHeapCursor_0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_dlHeapCursor_0; /* at least 0x20 bytes */
```

```c
typedef struct S_gfxTaskPool {
    /* 0x00 */ struct S_gfxTaskPool *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x14];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ struct S_D_8009E61C *unk_58; /* 1 function */
} S_gfxTaskPool; /* at least 0x5C bytes */
```

```c
typedef struct S_tickDyingEffect_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_tickDyingEffect_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_applyJointChain_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ struct S_applyJointChain_arg0_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x7C];
    /* 0xBC */ struct S_applyJointChain_arg0_BC *unk_BC; /* 1 function */
} S_applyJointChain_arg0; /* at least 0xC0 bytes */
```

```c
typedef struct S_setObjColor_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
} S_setObjColor_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_findFontEntry_ret {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_findFontEntry_ret; /* at least 0x6 bytes */
```

```c
typedef struct S_runTimedEntry_arg2 {
    /* 0x00 */ u8 unk_00[0x104];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u16 unk_108; /* 1 function */
    /* 0x10A */ u8 unk_10A[0x2];
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
} S_runTimedEntry_arg2; /* at least 0x118 bytes */
```

```c
typedef struct S_runObjCallback_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x12C];
    /* 0x160 */ s32 unk_160; /* 1 function */
} S_runObjCallback_arg0; /* at least 0x164 bytes */
```

```c
typedef struct S_setSlotFlagBit16_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x34];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_setSlotFlagBit16_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_setPartRotation_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x6];
    /* 0x46 */ u8 unk_46; /* 1 function */
} S_setPartRotation_arg0; /* at least 0x47 bytes */
```

```c
typedef struct S_D_800C0218 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800C0218; /* at least 0x10 bytes */
```

```c
typedef struct S_streamSeek_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_streamSeek_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_sndVoices {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_startSoundVoice_arg0 *unk_08; /* 1 function */
} S_sndVoices; /* at least 0xC bytes */
```

```c
typedef struct S_setNotePitch_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_setNotePitch_arg0_C *unk_0C; /* 1 function */
} S_setNotePitch_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_rotateMat34ByAngles_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_rotateMat34ByAngles_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_cameraEye {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_cameraEye; /* at least 0xC bytes */
```

```c
typedef struct S_cameraTarget {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_cameraTarget; /* at least 0xC bytes */
```

```c
typedef struct S_allocSoundSource_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_allocSoundSource_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_findFontEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ struct S_findFontEntry_ret *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_findFontEntry_arg0; /* at least 0xA bytes */
```

```c
typedef struct S_D_800ABF1C {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_800ABF1C; /* at least 0xC bytes */
```

```c
typedef struct S___osPfsPifRam {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
} S___osPfsPifRam; /* at least 0x6 bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_formatPrintfConversion_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_formatPrintfConversion_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_alSndpAllocate_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_alSndpAllocate_arg1_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x5];
    /* 0x0D */ u8 unk_0D; /* 2 functions */
} S_alSndpAllocate_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_noteSlots {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0xF];
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_noteSlots; /* at least 0x14 bytes */
```

```c
typedef struct S_wobbleGroupMembers_arg0_194 {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x5C];
    /* 0x9C */ struct S_wobbleGroupMembers_arg0 *unk_9C; /* 1 function */
} S_wobbleGroupMembers_arg0_194; /* at least 0xA0 bytes */
```

```c
typedef struct S_D_80070432 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_D_80070432; /* at least 0x2 bytes */
```

```c
typedef struct S_D_800D760C {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x60];
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_D_800D760C; /* at least 0x68 bytes */
```

```c
typedef struct S_pakFileListText {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x17];
    /* 0x18 */ s8 unk_18; /* 1 function */
} S_pakFileListText; /* at least 0x19 bytes */
```

```c
typedef struct S_typewriterObjs_0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_typewriterObjs_0; /* at least 0x14 bytes */
```

```c
typedef struct S_typewriterSrc {
    /* 0x00 */ struct S_typewriterSrc_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x48];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_typewriterSrc; /* at least 0x50 bytes */
```

```c
typedef struct S_glyphPrimPool {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
} S_glyphPrimPool; /* at least 0x13 bytes */
```

```c
typedef struct S_D_800704A0 {
    /* 0x00 */ struct S_D_800704A0_0 *unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x20];
    /* 0x26 */ u16 unk_26; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31[0x3];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38; /* 1 function */
    /* 0x39 */ u8 unk_39[0x3];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u16 unk_44; /* 1 function */
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ u8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49[0x3];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88; /* 1 function */
    /* 0x89 */ u8 unk_89[0x1];
    /* 0x8A */ u16 unk_8A; /* 1 function */
    /* 0x8C */ u16 unk_8C; /* 1 function */
    /* 0x8E */ u8 unk_8E[0x2];
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D; /* 1 function */
    /* 0x9E */ u8 unk_9E[0x2];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ u16 unk_B8; /* 1 function */
    /* 0xBA */ u16 unk_BA; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8; /* 1 function */
    /* 0xC9 */ u8 unk_C9; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x2];
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ f32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ u16 unk_E4; /* 1 function */
    /* 0xE6 */ u16 unk_E6; /* 1 function */
    /* 0xE8 */ u8 unk_E8; /* 1 function */
    /* 0xE9 */ u8 unk_E9; /* 1 function */
    /* 0xEA */ u8 unk_EA; /* 1 function */
    /* 0xEB */ u8 unk_EB; /* 1 function */
    /* 0xEC */ u8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x14];
    /* 0x101 */ s8 unk_101; /* 1 function */
    /* 0x102 */ s8 unk_102; /* 1 function */
} S_D_800704A0; /* at least 0x103 bytes */
```

```c
typedef struct S_initStageState_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x44];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x5];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x58];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x4];
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ u8 unk_140[0x4];
    /* 0x144 */ s8 unk_144; /* 1 function */
    /* 0x145 */ s8 unk_145; /* 1 function */
    /* 0x146 */ s8 unk_146; /* 1 function */
    /* 0x147 */ s8 unk_147; /* 1 function */
    /* 0x148 */ u8 unk_148[0x1C];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x3C];
    /* 0x1A4 */ s32 unk_1A4; /* 1 function */
    /* 0x1A8 */ s32 unk_1A8; /* 1 function */
    /* 0x1AC */ s32 unk_1AC; /* 1 function */
    /* 0x1B0 */ s32 unk_1B0; /* 1 function */
    /* 0x1B4 */ s32 unk_1B4; /* 1 function */
} S_initStageState_arg0; /* at least 0x1B8 bytes */
```

```c
typedef struct S_loadFileRecord_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x20];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x2C];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0x6D];
    /* 0x10A */ s16 unk_10A; /* 1 function */
    /* 0x10C */ s16 unk_10C; /* 1 function */
    /* 0x10E */ s16 unk_10E; /* 1 function */
    /* 0x110 */ s16 unk_110; /* 1 function */
    /* 0x112 */ s16 unk_112; /* 1 function */
    /* 0x114 */ s16 unk_114; /* 1 function */
    /* 0x116 */ s8 unk_116; /* 1 function */
    /* 0x117 */ s8 unk_117; /* 1 function */
    /* 0x118 */ s8 unk_118; /* 1 function */
    /* 0x119 */ s8 unk_119; /* 1 function */
    /* 0x11A */ s8 unk_11A; /* 1 function */
} S_loadFileRecord_arg1; /* at least 0x11B bytes */
```

```c
typedef struct S_initShellBoss_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x61];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x30];
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
} S_initShellBoss_arg0; /* at least 0x1A4 bytes */
```

```c
typedef struct S_initUfoStage_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x61];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x4];
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ u8 unk_140[0x4];
    /* 0x144 */ s8 unk_144; /* 1 function */
    /* 0x145 */ s8 unk_145; /* 1 function */
    /* 0x146 */ s8 unk_146; /* 1 function */
    /* 0x147 */ s8 unk_147; /* 1 function */
    /* 0x148 */ u8 unk_148[0x1C];
    /* 0x164 */ s32 unk_164; /* 1 function */
} S_initUfoStage_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_initTriPartObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1C];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x3C];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x4];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0xA];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x61];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ s32 unk_170; /* 1 function */
} S_initTriPartObject_arg0; /* at least 0x174 bytes */
```

```c
typedef struct S_initStageObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x5];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x4C];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
} S_initStageObject_arg0; /* at least 0x16C bytes */
```

```c
typedef struct S_initStageObjects_arg0 {
    /* 0x00 */ struct S_getObjMirroredAngle_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x42];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0xA];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x61];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 1 function */
} S_initStageObjects_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_spawnEffect_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x36];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ s8 unk_40; /* 1 function */
    /* 0x41 */ u8 unk_41[0x3];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ u8 unk_60; /* 1 function */
    /* 0x61 */ s8 unk_61; /* 1 function */
    /* 0x62 */ u8 unk_62[0x1A];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x8];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x8];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x18];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ u8 unk_BC[0x20];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x14];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ s8 unk_108; /* 1 function */
    /* 0x109 */ s8 unk_109; /* 1 function */
    /* 0x10A */ s8 unk_10A; /* 1 function */
    /* 0x10B */ u8 unk_10B[0x1];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_spawnEffect_ret; /* at least 0x114 bytes */
```

```c
typedef struct S_resetStageVars_arg0 {
    /* 0x00 */ struct S_getObjMirroredAngle_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1C];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x42];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0xA];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x61];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x34];
    /* 0x164 */ s32 unk_164; /* 1 function */
} S_resetStageVars_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_initSmallStageObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x9];
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x4C];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
} S_initSmallStageObject_arg0; /* at least 0x16C bytes */
```

```c
typedef struct S_initBombStage_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x5D];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x3];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0xC];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x38];
    /* 0x164 */ s32 unk_164; /* 1 function */
} S_initBombStage_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_spawnEffectOfType_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0xD];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x10];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x1C];
    /* 0x8C */ struct S_effectSlots *unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
} S_spawnEffectOfType_ret; /* at least 0x94 bytes */
```

```c
typedef struct S_soundEffectBufs_0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x1];
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08[0x1];
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x1];
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0x1];
    /* 0x19 */ u8 unk_19; /* 1 function */
} S_soundEffectBufs_0; /* at least 0x1A bytes */
```

```c
typedef struct S_type441 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x4];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_type444 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_type445 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D[0x1];
    /* 0x1E */ u16 unk_1E; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ struct S_type446 *unk_30; /* 1 function */
} S_type441; /* at least 0x34 bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_stepBossCountdownSlot_arg0 {
    /* 0x00 */ struct S_clearSlotFlag16_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4E];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x65];
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x10];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x14];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0xD];
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x6C];
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
} S_stepBossCountdownSlot_arg0; /* at least 0x1A4 bytes */
```

```c
typedef struct S_copyObjState_arg0_20 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s8 unk_34; /* 1 function */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ s8 unk_36; /* 1 function */
} S_copyObjState_arg0_20; /* at least 0x37 bytes */
```

```c
typedef struct S_applyShadowLevel_arg0_20 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s8 unk_34; /* 1 function */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ s8 unk_36; /* 1 function */
} S_applyShadowLevel_arg0_20; /* at least 0x37 bytes */
```

```c
typedef struct S_func_80059D40_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80059D40_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80059D40_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80059D40_arg2; /* at least 0x40 bytes */
```

```c
typedef struct S_queueEntityForDraw_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ struct S_setShadowParams_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ u16 unk_44; /* 1 function */
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ u16 unk_48; /* 1 function */
} S_queueEntityForDraw_arg0; /* at least 0x4A bytes */
```

```c
typedef struct S_drawMarkupText_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_findFontEntry_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_drawMarkupText_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_drawMarkupText_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ u8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B[0x39];
    /* 0x54 */ u8 unk_54; /* 1 function */
    /* 0x55 */ u8 unk_55; /* 1 function */
    /* 0x56 */ s8 unk_56; /* 1 function */
} S_drawMarkupText_arg0; /* at least 0x57 bytes */
```

```c
typedef struct S_updateFormationMotion_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateFormationMotion_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x14];
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_updateFormationMotion_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_spawnShrapnel_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_updateObjFlags_arg0 *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x26];
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x76];
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ s16 unk_AE; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0x2];
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
} S_spawnShrapnel_ret; /* at least 0xC8 bytes */
```

```c
typedef struct S_D_800C26F0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x3];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s8 unk_20; /* 1 function */
} S_D_800C26F0; /* at least 0x21 bytes */
```

```c
typedef struct S_D_800E4C70 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
} S_D_800E4C70; /* at least 0x1D bytes */
```

```c
typedef struct S_setViewMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_setViewMatrix_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_transformPointByMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_transformPointByMatrix_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_transformVec3Array_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_transformVec3Array_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_multiplyMat34_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_multiplyMat34_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_spawnBurstParticle_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s8 unk_14; /* 1 function */
} S_spawnBurstParticle_arg0; /* at least 0x15 bytes */
```

```c
typedef struct S_updateSegmentChain_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x24];
    /* 0x78 */ u16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ u8 unk_7C[0xC];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x48];
    /* 0xD4 */ s16 unk_D4; /* 1 function */
} S_updateSegmentChain_arg0; /* at least 0xD6 bytes */
```

```c
typedef struct S_updateAlienFormation_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienFormation_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x3C];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
} S_updateAlienFormation_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_updateAlienEntryRow_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienEntryRow_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienEntryRow_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateAlienEntryRowReverse_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienEntryRowReverse_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienEntryRowReverse_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateAlienEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienEntry_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienEntry_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateAlienGroup_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienGroup_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienGroup_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateAlienColumnGroup_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienColumnGroup_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienColumnGroup_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateAlienEntryColumnReverse_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienEntryColumnReverse_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienEntryColumnReverse_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateAlienEntryColumn_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienEntryColumn_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienEntryColumn_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateFormationEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateFormationEntry_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateFormationEntry_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_drawColoredBox_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_drawColoredBox_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_drawColoredBox_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_drawColoredBox_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_drawColoredBox_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
    /* 0x20 */ u8 unk_20; /* 1 function */
} S_drawColoredBox_arg0; /* at least 0x21 bytes */
```

```c
typedef struct S_func_8005A0F0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_8005A0F0_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_updateSoundLoops_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x110];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x4];
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ u8 unk_134[0x10];
    /* 0x144 */ u8 unk_144; /* 1 function */
    /* 0x145 */ u8 unk_145[0x4B];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_updateSoundLoops_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_updateShrinkFlash_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x7E];
    /* 0x82 */ s8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x5];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x4C];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x8];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x64];
    /* 0x164 */ s32 unk_164; /* 1 function */
} S_updateShrinkFlash_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_updateFlyInGroup_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateFlyInGroup_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x1C];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateFlyInGroup_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateAlienEntryTimed_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienEntryTimed_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0xC];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienEntryTimed_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_updateAlienEntryDrop_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateAlienEntryDrop_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0xC];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateAlienEntryDrop_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_copyObjState_arg0_30 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
} S_copyObjState_arg0_30; /* at least 0x1F bytes */
```

```c
typedef struct S_copyObjState_arg0_40 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
} S_copyObjState_arg0_40; /* at least 0x1F bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type6485 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type6484 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S_copyQueueRecord_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10; /* 1 function */
} S_copyQueueRecord_arg0; /* at least 0x11 bytes */
```

```c
typedef struct S_decompressLzo1x_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_decompressLzo1x_arg1; /* at least 0xA bytes */
```

```c
typedef struct S_tickSlotCountdowns_arg0 {
    /* 0x00 */ struct S_clearSlotFlag16_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1C];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x42];
    /* 0x76 */ u16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x7C];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x94];
    /* 0x194 */ s32 unk_194; /* 1 function */
} S_tickSlotCountdowns_arg0; /* at least 0x198 bytes */
```

```c
typedef struct S_updateGroupSpread_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateGroupSpread_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x1C];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_updateGroupSpread_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_deactivateObjSprites_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x6C];
    /* 0x74 */ s8 unk_74; /* 1 function */
    /* 0x75 */ u8 unk_75[0x10];
    /* 0x85 */ s8 unk_85; /* 1 function */
    /* 0x86 */ u8 unk_86[0xA];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
} S_deactivateObjSprites_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_type5763 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s8 unk_10; /* 1 function */
} S_type5763; /* at least 0x11 bytes */
```

```c
typedef struct S_updateNodeTransforms_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x5];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
} S_updateNodeTransforms_arg2; /* at least 0x16 bytes */
```

```c
typedef struct S_copyLightColors_arg2 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07[0x1];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
} S_copyLightColors_arg2; /* at least 0xB bytes */
```

```c
typedef struct S_updateAlienDeath_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_getMirroredOffset_arg0 *unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x54];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_updateAlienDeath_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_spawnAttachedEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x48];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ struct S_spawnAttachedEffect_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnAttachedEffect_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnAttachedEffect_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnAttachedEffect_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_spawnOwnedEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x48];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ struct S_spawnOwnedEffect_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnOwnedEffect_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnOwnedEffect_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnOwnedEffect_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_spawnAttachedEffectAlt_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x48];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ struct S_spawnAttachedEffectAlt_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnAttachedEffectAlt_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnAttachedEffectAlt_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnAttachedEffectAlt_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_launchAlienAttack_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0x23];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x24];
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_launchAlienAttack_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_spawnAdjacentEntities_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0x23];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x24];
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_spawnAdjacentEntities_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_updateRaiseSequence_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_updateRaiseSequence_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_updateRaiseSequence_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_updateRaiseSequence_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x42];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x74];
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x37];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125[0x6C];
    /* 0x191 */ u8 unk_191; /* 1 function */
} S_updateRaiseSequence_arg0; /* at least 0x192 bytes */
```

```c
typedef struct S_updateSlotCountdowns_arg0 {
    /* 0x00 */ struct S_updateSlotCountdowns_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_updateSlotCountdowns_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_updateSlotCountdowns_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_updateSlotCountdowns_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_updateSlotCountdowns_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xE8];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x24];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
} S_updateSlotCountdowns_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_initGrowAndSpinEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x61];
    /* 0x61 */ s8 unk_61; /* 1 function */
    /* 0x62 */ u8 unk_62[0x2];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x1C];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x68];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_initGrowAndSpinEffect_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_copyObjState_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ struct S_copyObjState_arg1_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ struct S_copyObjState_arg1_30 *unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ struct S_copyObjState_arg1_40 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44; /* 1 function */
    /* 0x45 */ u8 unk_45[0x3];
    /* 0x48 */ struct S_copyObjState_arg1_48 *unk_48; /* 1 function */
} S_copyObjState_arg1; /* at least 0x4C bytes */
```

```c
typedef struct S_D_800E3920 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s8 unk_14; /* 1 function */
} S_D_800E3920; /* at least 0x15 bytes */
```

```c
typedef struct S_textBoxPool {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x40];
    /* 0x54 */ s8 unk_54; /* 1 function */
    /* 0x55 */ s8 unk_55; /* 1 function */
    /* 0x56 */ s8 unk_56; /* 1 function */
} S_textBoxPool; /* at least 0x57 bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_dlBuffers {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_dlBuffers; /* at least 0x20 bytes */
```

```c
typedef struct S_slotPoolBase_0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s8 at 0xD; also s8 at 0xE */
} S_slotPoolBase_0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800A2D00 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_resizeBlockInPlace_arg0 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_resizeBlockInPlace_arg0 *unk_18; /* 1 function */
} S_D_800A2D00; /* at least 0x1C bytes */
```

```c
typedef struct S_rotateMat34X_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_rotateMat34X_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_rotateMat34Y_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_rotateMat34Y_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_rotateMat34Z_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_rotateMat34Z_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_playSeqTrack_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ struct S_playSeqTrack_arg0_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x60];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_playSeqTrack_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_playSeqTrack_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also u16 at 0x6; also u8 at 0x7 */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
} S_playSeqTrack_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_playObjEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_playObjEffect_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_playObjEffect_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_playObjEffect_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_playObjEffect_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_spawnHitSpark_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_spawnHitSpark_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnHitSpark_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnHitSpark_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnHitSpark_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_spawnObjSlotEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_spawnObjSlotEffect_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnObjSlotEffect_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnObjSlotEffect_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnObjSlotEffect_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_spawnAttachedEffect5_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_spawnAttachedEffect5_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnAttachedEffect5_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnAttachedEffect5_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnAttachedEffect5_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_spawnObjEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_spawnObjEffect_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnObjEffect_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnObjEffect_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnObjEffect_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_spawnObjSlotEffectType9_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_spawnObjSlotEffectType9_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnObjSlotEffectType9_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnObjSlotEffectType9_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnObjSlotEffectType9_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_spawnRisingEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_spawnRisingEffect_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_spawnRisingEffect_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_spawnRisingEffect_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnRisingEffect_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_descendTriPartObject_arg0 {
    /* 0x00 */ struct S_descendTriPartObject_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_descendTriPartObject_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_descendTriPartObject_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1C];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xB8];
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x37];
    /* 0x124 */ s8 unk_124; /* 1 function */
} S_descendTriPartObject_arg0; /* at least 0x125 bytes */
```

```c
typedef struct S_aimSegmentChain_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x64];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u16 unk_7A; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x58];
    /* 0xD4 */ s16 unk_D4; /* 1 function */
} S_aimSegmentChain_arg0; /* at least 0xD6 bytes */
```

```c
typedef struct S_initRadialOffsets_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x66];
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x28];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
} S_initRadialOffsets_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_layoutSegmentChain_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x66];
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x28];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
} S_layoutSegmentChain_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_updateBouncingGroup_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x66];
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x28];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
} S_updateBouncingGroup_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_fireSlotBombs_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_fireSlotBombs_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x64];
    /* 0x78 */ u16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x86];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_fireSlotBombs_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_steerHomingObject_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x28];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x88];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_setPartRotation_arg0 *unk_F0; /* 1 function */
} S_steerHomingObject_arg0; /* at least 0xF4 bytes */
```

```c
typedef struct S_shrapnelTable {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ u16 unk_4E; /* 1 function */
} S_shrapnelTable; /* at least 0x50 bytes */
```

```c
typedef struct S_gScoreTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xF4];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_gScoreTable; /* at least 0x114 bytes */
```

```c
typedef struct S_drawQuadObj_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ struct S_drawQuadObj_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_drawQuadObj_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
} S_drawQuadObj_arg0; /* at least 0x15 bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_heapConfigLarge {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_setHeapReservedBlock_arg0 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_heapConfigLarge; /* at least 0x20 bytes */
```

```c
typedef struct S_extractAnglesFromMatrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_extractAnglesFromMatrix_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_parkGroupMembers_arg0 {
    /* 0x00 */ struct S_parkGroupMembers_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_parkGroupMembers_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_parkGroupMembers_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_parkGroupMembers_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_parkGroupMembers_ret *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xD8];
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x37];
    /* 0x124 */ s8 unk_124; /* 1 function */
} S_parkGroupMembers_arg0; /* at least 0x125 bytes */
```

```c
typedef struct S_updateShellBossSequence_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x120];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x64];
    /* 0x190 */ u8 unk_190; /* 1 function */
    /* 0x191 */ u8 unk_191[0x7];
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
} S_updateShellBossSequence_arg0; /* at least 0x1A0 bytes */
```

```c
typedef struct S_fireBombRing_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x42];
    /* 0x76 */ u16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x6C];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x14];
    /* 0x100 */ s32 unk_100; /* 1 function */
} S_fireBombRing_arg0; /* at least 0x104 bytes */
```

```c
typedef struct S_dropAlienBombs_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xB4];
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x10];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_dropAlienBombs_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_updateOrbitEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2C];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
} S_updateOrbitEffect_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_applyShadowLevel_arg0_48 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x14];
    /* 0x19 */ s8 unk_19; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
} S_applyShadowLevel_arg0_48; /* at least 0x1B bytes */
```

```c
typedef struct S___osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawStartDma_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800AB7E0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_800AB7E0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800B2BB0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x17];
    /* 0x27 */ s8 unk_27; /* 1 function */
} S_D_800B2BB0; /* at least 0x28 bytes */
```

```c
typedef struct S_osPfsFileState_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S_osPfsFileState_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S___osEPiRawReadIo_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawReadIo_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S___osEPiRawWriteIo_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawWriteIo_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type6485 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xC];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type6485; /* at least 0x30 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_alResamplePull_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_8006DE78 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
} S_D_8006DE78; /* at least 0x7 bytes */
```

```c
typedef struct S_initHeapWithReserves_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_initHeapWithReserves_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_soundEntries {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_soundTableBase_0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_soundTableBase_0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_soundEntries; /* at least 0x18 bytes */
```

```c
typedef struct S_allocSeqTrack_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
} S_allocSeqTrack_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_spawnDebrisBurst_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x74];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_spawnDebrisBurst_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_pulseObjectChannels_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xD0];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x45];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
} S_pulseObjectChannels_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_type3159 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_wobbleGroupMembers_arg0 *unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
} S_type3159; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3164 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_wobbleGroupMembers_arg0 *unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
} S_type3164; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3170 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x3C];
    /* 0x9C */ struct S_fireAimedShotPair_arg0 *unk_9C; /* 1 function */
} S_type3170; /* at least 0xA0 bytes */
```

```c
typedef struct S_updateFleetReveal_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_updateFleetReveal_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x18];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
} S_updateFleetReveal_arg0; /* at least 0x7C bytes */
```

```c
typedef struct S_initEffectPart_arg0 {
    /* 0x00 */ u8 unk_00[0xB4];
    /* 0xB4 */ struct S_setObjectKind_arg0 *unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
} S_initEffectPart_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_updateDigitCycle_arg0 {
    /* 0x00 */ u8 unk_00[0xB4];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x4];
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function; also u16 at 0xC6 */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
} S_updateDigitCycle_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_applyPartOffsets_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xCC];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_applyPartOffsets_arg0_F0 *unk_F0; /* 1 function */
} S_applyPartOffsets_arg0; /* at least 0xF4 bytes */
```

```c
typedef struct S_updateEffectParts_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x40];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x88];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_setPartRotation_arg0 *unk_F0; /* 1 function */
} S_updateEffectParts_arg0; /* at least 0xF4 bytes */
```

```c
typedef struct S_stepEffectParts_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xB8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_stepEffectParts_arg0_F0 *unk_F0; /* 1 function */
} S_stepEffectParts_arg0; /* at least 0xF4 bytes */
```

```c
typedef struct S_growAndSpinEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x61];
    /* 0x61 */ u8 unk_61; /* 1 function */
    /* 0x62 */ u8 unk_62[0x2];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x28];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x68];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_growAndSpinEffect_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_setEffectPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_setEffectPosition_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_gSummaryEpisodeText {
    /* 0x00 */ s32 unk_00; /* 1 function; also s8 at 0x1; also s8 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gSummaryEpisodeText; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009B9B0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s8 at 0x1; also s8 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B9B0; /* at least 0x10 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_D_800B55C8 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_800B55C8; /* at least 0x120 bytes */
```

```c
typedef struct S_setLowPassCutoff_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_setLowPassCutoff_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_alFilterNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alFilterNew_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S__filterBuffer_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S__filterBuffer_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_relocateModelData_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x9];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_relocateModelData_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_setObjScale_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_setObjScale_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_readTrackEvent_arg1 {
    /* 0x00 */ struct S_readTrackOperand_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function; also s8 at 0x9 */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_readTrackEvent_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_lookupNoteSound_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
} S_lookupNoteSound_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_updateObjectState_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0x2];
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x30];
    /* 0x6C */ struct S_updateObjectState_arg0_6C *unk_6C; /* 1 function */
} S_updateObjectState_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_updateRiseFallCycle_arg0 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x20];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_updateRiseFallCycle_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_tickAlienGrid_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xB8];
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x37];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125[0x6C];
    /* 0x191 */ u8 unk_191; /* 1 function */
} S_tickAlienGrid_arg0; /* at least 0x192 bytes */
```

```c
typedef struct S_updatePulseSound_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x84];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x99];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x64];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_updatePulseSound_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_updateLoopingTrack_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xD8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x45];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x64];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_updateLoopingTrack_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_toggleStageMusic_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xD8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x45];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x64];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_toggleStageMusic_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_pulseChannels_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x134];
    /* 0x144 */ u8 unk_144; /* 1 function */
} S_pulseChannels_arg0; /* at least 0x145 bytes */
```

```c
typedef struct S_stepAlienAnimation_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x121];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x60];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_stepAlienAnimation_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_updateSeqTrackPlayback_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xD8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x41];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
} S_updateSeqTrackPlayback_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_fireSideShots_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x46];
    /* 0x76 */ u16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x88];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x28];
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_fireSideShots_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_tickSlotHitFlash_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x7E];
    /* 0x82 */ u8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x71];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x24];
    /* 0x124 */ s8 unk_124; /* 1 function */
} S_tickSlotHitFlash_arg0; /* at least 0x125 bytes */
```

```c
typedef struct S_tickSlotCountdown_arg0 {
    /* 0x00 */ u8 unk_00[0x82];
    /* 0x82 */ u8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x79];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x25];
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x3C];
    /* 0x168 */ s32 unk_168; /* 1 function */
} S_tickSlotCountdown_arg0; /* at least 0x16C bytes */
```

```c
typedef struct S_startEffectSound_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ struct S_setObjectKind_arg0 *unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_startEffectSound_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_slideFleetIn_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
} S_slideFleetIn_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_updateAlienFlyIn_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
} S_updateAlienFlyIn_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_type4976 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_type4976; /* at least 0xC bytes */
```

```c
typedef struct S_D_8009B968 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s8 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B968; /* at least 0x10 bytes */
```

```c
typedef struct S_frprimFontSlots {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_frprimFontSlots; /* at least 0xA bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S__bnkfPatchWaveTable_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S__bnkfPatchWaveTable_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_type6037 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type6037; /* at least 0x10 bytes */
```

```c
typedef struct S_type6049 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type6049; /* at least 0x14 bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osPfsFindFile_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_osPfsFindFile_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_alEvtqNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alEvtqNew_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_viewMatrix {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_viewMatrix; /* at least 0x10 bytes */
```

```c
typedef struct S_loadPaletteEntries_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_loadPaletteEntries_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800980F8 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_D_800980F8; /* at least 0x4 bytes */
```

```c
typedef struct S_setEntryTint_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
} S_setEntryTint_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_swapWordBytes_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_swapWordBytes_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_func_8000E128_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_8000E128_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_nextSoundTableItem_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_nextSoundTableItem_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_nextSoundTableItem_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_nextSoundTableItem_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_startNote_arg0 {
    /* 0x00 */ struct S_insertPendingNote_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_startNote_arg0; /* at least 0xA bytes */
```

```c
typedef struct S_readWordLE_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_readWordLE_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_updateSweepingSfx_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xEC];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x40];
    /* 0x15C */ s32 unk_15C; /* 1 function */
} S_updateSweepingSfx_arg0; /* at least 0x160 bytes */
```

```c
typedef struct S_type3103 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_wobbleGroupMembers_arg0 *unk_9C; /* 1 function */
} S_type3103; /* at least 0xA0 bytes */
```

```c
typedef struct S_type3108 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_wobbleGroupMembers_arg0 *unk_9C; /* 1 function */
} S_type3108; /* at least 0xA0 bytes */
```

```c
typedef struct S_type3115 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_wobbleGroupMembers_arg0 *unk_9C; /* 1 function */
} S_type3115; /* at least 0xA0 bytes */
```

```c
typedef struct S_type3121 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_updateUfoState_arg0 *unk_9C; /* 1 function */
} S_type3121; /* at least 0xA0 bytes */
```

```c
typedef struct S_fireAimedShotPair_arg0 {
    /* 0x00 */ u8 unk_00[0x100];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
} S_fireAimedShotPair_arg0; /* at least 0x114 bytes */
```

```c
typedef struct S_appendTextChar_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_appendTextChar_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800998F4 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800998F4; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80099920 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80099920; /* at least 0x10 bytes */
```

```c
typedef struct S_spawnJitteredEffects_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x66];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x2];
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ u8 unk_70[0xC];
    /* 0x7C */ struct S_spawnJitteredEffects_arg0_7C *unk_7C; /* 1 function */
} S_spawnJitteredEffects_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_setupEffectSprites_arg0 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x18];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x2];
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ u8 unk_70[0xC];
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_setupEffectSprites_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_setDelayedCallback_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_setDelayedCallback_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_destroyObjWithEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xF4];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_destroyObjWithEffect_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_updateSpinningEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0xD];
    /* 0x61 */ u8 unk_61; /* 1 function */
    /* 0x62 */ u8 unk_62[0x36];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x68];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_updateSpinningEffect_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_drawEffectQuads_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2C];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_drawEffectQuads_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_updateSplitBeamQuads_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2C];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_updateSplitBeamQuads_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_handleChildEvent_arg1 {
    /* 0x00 */ u8 unk_00[0x104];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
} S_handleChildEvent_arg1; /* at least 0x118 bytes */
```

```c
typedef struct S_gPlayers_4C {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x90];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
} S_gPlayers_4C; /* at least 0xA4 bytes */
```

```c
typedef struct S_jtbl_8009AAF8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_ufoSlots *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ struct S_detachEffectFromOwner_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_tickDyingEffect_arg0 *unk_1C; /* 1 function */
} S_jtbl_8009AAF8; /* at least 0x20 bytes */
```

```c
typedef struct S_resetStageSlots_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x18];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x3E];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87; /* 1 function */
} S_resetStageSlots_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_type4678 {
    /* 0x00 */ u8 unk_00[0x58];
    /* 0x58 */ u8 unk_58; /* 1 function */
    /* 0x59 */ u8 unk_59[0x3];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x26];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87; /* 1 function */
} S_type4678; /* at least 0x88 bytes */
```

```c
typedef struct S_type4743 {
    /* 0x00 */ u8 unk_00[0x58];
    /* 0x58 */ u8 unk_58; /* 1 function */
    /* 0x59 */ u8 unk_59[0x3];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x26];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87; /* 1 function */
} S_type4743; /* at least 0x88 bytes */
```

```c
typedef struct S_D_8009B8AC {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B8AC; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009B8D0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B8D0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009B8F8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B8F8; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009B91C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B91C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009B940 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B940; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009B98C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B98C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009B9D4 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B9D4; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009B9FC {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009B9FC; /* at least 0x10 bytes */
```

```c
typedef struct S_saveDataBackup {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_saveDataBackup; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800E5C58 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800E5C58; /* at least 0x10 bytes */
```

```c
typedef struct S_seqRecordStoreU32_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_seqRecordStoreU32_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_func_80059BE0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_func_80059BE0_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80059BE0_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_80059BE0_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_expandMtx34_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_expandMtx34_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S__bnkfPatchBank_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x5];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S__bnkfPatchBank_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S__bnkfPatchSound_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S__bnkfPatchSound_arg0; /* at least 0xF bytes */
```

```c
typedef struct S__sndpVoiceHandler_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x1E];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S__sndpVoiceHandler_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type6044 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type6044; /* at least 0x10 bytes */
```

```c
typedef struct S_type6056 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type6056; /* at least 0x10 bytes */
```

```c
typedef struct S_type6061 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type6061; /* at least 0x10 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_bzero_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_bzero_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8009D3F0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8009D3F0; /* at least 0x10 bytes */
```

```c
typedef struct S_type6674 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type6674; /* at least 0x10 bytes */
```

```c
typedef struct S__filterBuffer_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2F */
} S__filterBuffer_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S__Ldunscale_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S__Ldunscale_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_lldiv_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_lldiv_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_memset_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s16 unk_01; /* 1 function */
    /* 0x03 */ s32 unk_03; /* 1 function; also s8 at 0x5 */
} S_memset_arg0; /* at least 0x7 bytes */
```

```c
typedef struct S_isInsideViewVolume_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_isInsideViewVolume_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_applyJointChain_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_applyJointChain_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_setPoolSlotPosition_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_setPoolSlotPosition_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_showDrawEntryAt_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_showDrawEntryAt_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_setHeapReservedBlock_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_setHeapReservedBlock_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_buildModelDisplayList_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_buildModelDisplayList_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800A2C00 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_800A2C00; /* at least 0xC bytes */
```

```c
typedef struct S_readCartStream_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_readCartStream_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_clearVec3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_clearVec3_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_addVec3_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_addVec3_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_mulVec3ByVec3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_mulVec3ByVec3_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_mulVec3ByVec3_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_mulVec3ByVec3_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_scaleVec3PerAxis_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_scaleVec3PerAxis_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_vec3LengthSquared_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3LengthSquared_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_negateVec3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_negateVec3_arg0; /* at least 0xC bytes */
```
