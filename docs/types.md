# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_D_8007F208` | 24 | 140 bytes | 4 | 66: `func_8004E15C`, `func_80050548`, `func_80051034`, `func_80051188`, `func_800511B4`, … |
| `S_D_800B5158` | 61 | 192 bytes | 1 | 48: `func_8001CE68`, `func_8001D1EC`, `func_8001D860`, `func_8001DE44`, `func_80021290`, … |
| `S_D_800BE980` | 41 | 160 bytes | 0 | 41: `func_80034260`, `func_800342E4`, `func_80034344`, `func_800343FC`, `func_80034484`, … |
| `S_func_8001B73C_arg0` | 65 | 200 bytes | 0 | 40: `func_8001AC04`, `func_8001B73C`, `func_8001B9A8`, `func_8001BD34`, `func_8001CE68`, … |
| `S_D_800E681C_0` | 2 | 8 bytes | 0 | 23: `func_8001AC04`, `func_8001B73C`, `func_8001BB24`, `func_8001BC18`, `func_8001BD34`, … |
| `S_func_8001B73C_ret` | 2 | 8 bytes | 0 | 23: `func_8001AC04`, `func_8001B73C`, `func_8001BB24`, `func_8001BC18`, `func_8001BD34`, … |
| `S_func_8000D820_arg0` | 33 | 616 bytes | 0 | 22: `func_80004054`, `func_8000414C`, `func_8000D510`, `func_8000D598`, `func_8000D820`, … |
| `S_func_800210E8_arg0` | 51 | 408 bytes | 0 | 21: `func_800210E8`, `func_80021324`, `func_800246C8`, `func_80024BDC`, `func_800269E0`, … |
| `S_D_800B9C58` | 12 | 102 bytes | 0 | 19: `osGbpakInit`, [\_\_osMotorAccess](../progress/src/__osMotorAccess.c "[[__osMotorAccess]]"), [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]"), `osPfsAllocateFile`, `__osPfsDeclearPage`, … |
| `S_func_800112C8_arg0` | 18 | 68 bytes | 0 | 17: `func_80010110`, `func_80010488`, `func_80010594`, `func_800106D4`, `func_800107F8`, … |
| `S_D_800B0510` | 8 | 32 bytes | 0 | 15: `func_8002F048`, `func_8002F204`, `func_8002F390`, `func_8002F498`, `func_8002F558`, … |
| `S_D_800DA5A0` | 24 | 280 bytes | 0 | 14: `func_8002F618`, `func_8002F824`, `func_8002F8FC`, `func_8002F9BC`, `func_8002FB08`, … |
| `S_D_800ABF28` | 10 | 80 bytes | 0 | 14: `alSndpNew`, `alSndpAllocate`, `alSndpDeallocate`, `func_8005BB20`, `alSndpPlay`, … |
| `S_func_800065A0_arg0` | 4 | 12 bytes | 0 | 12: `func_800065A0`, `func_80007550`, `func_800075B4`, `func_80007628`, `func_80007858`, … |
| `S___osRunningThread` | 2 | 284 bytes | 0 | 12: [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../progress/src/osSendMesg.c "[[osSendMesg]]"), `func_8005DD60`, [osSetThreadPri](../progress/src/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 11: [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../progress/src/osSendMesg.c "[[osSendMesg]]"), `func_8005DD60`, [osSetThreadPri](../progress/src/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S_D_800E6F00` | 19 | 76 bytes | 0 | 11: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]"), [\_\_allocParam](../progress/src/__allocParam.c "[[__allocParam]]"), `func_8005C218`, `_collectPVoices`, … |
| `S_func_80008BCC_arg1` | 15 | 32 bytes | 0 | 11: `func_8000275C`, `func_80002A40`, `func_800031CC`, `func_80003990`, `func_80003E90`, … |
| `S_D_80096E90` | 11 | 48 bytes | 0 | 11: `func_8005E4F0`, `func_8005E530`, [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]"), … |
| `S_D_800D33A0` | 24 | 144 bytes | 0 | 10: `func_8002F498`, `func_8003343C`, `func_80033700`, `func_80033864`, `func_80033984`, … |
| `S_D_800AF7C0` | 12 | 35 bytes | 0 | 9: `func_80011C30`, `func_80011D34`, `func_80011DC4`, `func_80011E80`, `func_80012020`, … |
| `S_D_800C2C00` | 12 | 48 bytes | 0 | 9: `func_80001F50`, `func_80003110`, `func_800031CC`, `func_80003E90`, `func_80019CA8`, … |
| `S_func_80002414_arg0` | 22 | 84 bytes | 0 | 8: `func_80001788`, `func_800019FC`, `func_80001C38`, `func_80001DC4`, `func_80001F50`, … |
| `S_func_80005608_arg0` | 17 | 218 bytes | 1 | 8: `func_80001788`, `func_80002414`, `func_8000275C`, `func_80002A40`, `func_80005608`, … |
| `S_alSynFreeVoice_arg1` | 9 | 48 bytes | 0 | 8: `_handleEvent`, `alSynFreeVoice`, [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]"), … |
| `S_func_80002414_ret` | 8 | 16 bytes | 0 | 8: `func_80001F50`, `func_80002414`, `func_8000275C`, `func_80002A40`, `func_80004BA4`, … |
| `S_func_80011AE0_arg0` | 7 | 20 bytes | 0 | 8: `func_80010110`, `func_80010488`, `func_80010594`, `func_800106D4`, `func_800107F8`, … |
| `S__timeToSamples_arg0` | 2 | 72 bytes | 0 | 8: [\_timeToSamples](../progress/src/_timeToSamples.c "[[_timeToSamples]]"), `alSynFreeVoice`, [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]"), … |
| `S_D_800ACC30` | 30 | 156 bytes | 0 | 7: `func_80001DC4`, `func_80002A40`, `func_8000F730`, `func_8000F7BC`, `func_8000F834`, … |
| `S_func_80046730_ret` | 30 | 728 bytes | 0 | 7: `func_80031FC0`, `func_800391B0`, `func_8003AB88`, `func_8003F240`, `func_80046730`, … |
| `S_D_800E43F0` | 28 | 420 bytes | 0 | 7: `func_800217F8`, `func_80021C54`, `func_80023370`, `func_8002D7D4`, `func_8002EA5C`, … |
| `S_D_800E5EA8` | 10 | 36 bytes | 0 | 7: `func_8002F8FC`, `func_80041960`, `func_80046820`, `func_800468B4`, `func_80046CA0`, … |
| `S_D_8006DD50` | 9 | 20 bytes | 0 | 7: `func_8000106C`, `func_800010D4`, `func_800010E4`, `func_800010F4`, `func_80001104`, … |
| `S_func_8003F010_arg0` | 9 | 276 bytes | 0 | 7: `func_8003F010`, `func_8003F128`, `func_8003F138`, `func_8003F9B0`, `func_8003FA00`, … |
| `S_func_80008BCC_arg1_1C` | 5 | 16 bytes | 0 | 7: `func_8000275C`, `func_80003990`, `func_80003E90`, `func_80005C74`, `func_80005D70`, … |
| `S_D_8006EA00` | 5 | 20 bytes | 0 | 7: `func_800391B0`, `func_80039EF0`, `func_8003A00C`, `func_8003A47C`, `func_8003AB88`, … |
| `S_D_800B58B8` | 9 | 48 bytes | 0 | 6: `func_80020AE4`, `func_80020D7C`, `func_80020F60`, `func_80021004`, `func_8002F558`, … |
| `S_D_800B5A40` | 7 | 30 bytes | 0 | 6: `func_80021C54`, `func_800221C4`, `func_80022610`, `func_8002D818`, `func_8002DDF8`, … |
| `S_alSndpSetPriority_ret` | 7 | 48 bytes | 0 | 6: `alSndpNew`, `alSndpAllocate`, `alSndpDeallocate`, `alSndpPlay`, `alSndpGetState`, … |
| `S_D_80094818` | 2 | 2 bytes | 0 | 6: `func_80052938`, `func_80052AD4`, `func_800530B0`, `func_80053E34`, `func_80056740`, … |
| `S_func_80023E30_arg0` | 26 | 420 bytes | 0 | 5: `func_80023E30`, `func_80028404`, `func_800295D4`, `func_800297B0`, `func_8002AE64` |
| `S_func_8004B028_arg0` | 26 | 76 bytes | 0 | 5: `func_8004B028`, `func_8004B1F0`, `func_8004B5F4`, `func_8004BE6C`, `func_8004C2B4` |
| `S_D_800E3DF8` | 21 | 48 bytes | 0 | 5: `func_80006A50`, `func_80006C68`, `func_80006CE0`, `func_80006D4C`, `func_80006FD4` |
| `S_D_800B5C20` | 21 | 76 bytes | 1 | 5: `func_80001C38`, `func_8004B1F0`, `func_8004B5F4`, `func_8004BB58`, `func_8004C860` |
| `S_D_800B00A0` | 12 | 21 bytes | 0 | 5: `func_80003E3C`, `func_80003E90`, `func_80019820`, `func_80019958`, `func_80019C48` |
| `S_func_800191C0_arg0` | 12 | 498 bytes | 0 | 5: `func_800191C0`, `func_8004D010`, `func_8004D414`, `func_8004D5B0`, `func_8004D864` |
| `S_func_8001DBD4_arg0` | 11 | 264 bytes | 0 | 5: `func_8001DBD4`, `func_8001F43C`, `func_8002D79C`, `func_8002E9AC`, `func_80041960` |
| `S_D_80070214` | 10 | 296 bytes | 1 | 5: `func_80007858`, `func_80030140`, `func_80047924`, `func_80050548`, `func_800530B0` |
| `S_func_800089B4_arg0` | 7 | 28 bytes | 0 | 5: `func_800089B4`, `func_800089E8`, `func_80008ACC`, `func_80008BCC`, `func_80008FD8` |
| `S_func_80006CCC_arg0` | 6 | 52 bytes | 0 | 5: `func_80006CCC`, `func_80007098`, `func_8004AAC8`, `func_800500F8`, `func_80050220` |
| `S_func_8000A9C0_arg0` | 5 | 24 bytes | 0 | 5: `func_8000A9C0`, `func_8000AAB4`, `func_8000ABBC`, `func_8000AD14`, `func_8000AD64` |
| `S_D_800B0718_0` | 4 | 32 bytes | 0 | 5: `func_80052AD4`, `func_800530B0`, `func_80053E34`, `func_80056740`, `func_80057234` |
| `S_D_800B071C_0` | 4 | 32 bytes | 0 | 5: `func_80052AD4`, `func_800530B0`, `func_80053E34`, `func_80056740`, `func_80057234` |
| `S_D_800B0720_0` | 4 | 32 bytes | 0 | 5: `func_80052AD4`, `func_800530B0`, `func_80053E34`, `func_80056740`, `func_80057234` |
| `S_D_800B0724_0` | 4 | 32 bytes | 0 | 5: `func_80052AD4`, `func_800530B0`, `func_80053E34`, `func_80056740`, `func_80057234` |
| `S_func_800014E8_arg3` | 3 | 12 bytes | 0 | 5: `func_800014E8`, `func_80001644`, `func_80009CB8`, `func_80009D54`, `func_80009DF0` |
| `S_func_8000EDDC_arg1` | 3 | 12 bytes | 0 | 5: `func_8000ECE0`, `func_8000EDDC`, `func_8000EF8C`, `func_8000F048`, `func_8000F3AC` |
| `S_D_800ABF84` | 2 | 4 bytes | 0 | 5: `func_8000BA50`, `func_8000BEF4`, `func_8000BF64`, `func_8000C7B0`, `func_8000C830` |
| `S_D_8006F0EC` | 2 | 4 bytes | 0 | 5: `func_8000CE00`, `func_8000CF4C`, `func_8003FA5C`, `func_8003FD94`, `func_80041310` |
| `S_func_800243A0_arg0` | 23 | 408 bytes | 0 | 4: `func_800243A0`, `func_80028664`, `func_80029084`, `func_8002B5FC` |
| `S_func_800267FC_arg0` | 19 | 401 bytes | 0 | 4: `func_800267FC`, `func_8002884C`, `func_80028958`, `func_80029AFC` |
| `S_func_80036418_arg0` | 19 | 156 bytes | 0 | 4: `func_80036418`, `func_80038884`, `func_80038AD4`, `func_80038DA8` |
| `S__Putfld_arg0` | 15 | 53 bytes | 1 | 4: `_Putfld`, `_Litob`, `_Ldtob`, [\_Genld](../progress/src/_Genld.c "[[_Genld]]") |
| `S_D_800ACBD0` | 13 | 88 bytes | 0 | 4: `func_8000F4B4`, `func_8000F4E0`, `func_8000F6AC`, `func_8000F6DC` |
| `S_D_800959A0` | 13 | 60 bytes | 0 | 4: [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [\_\_osViSwapContext](../progress/src/__osViSwapContext.c "[[__osViSwapContext]]"), [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") |
| `S_D_8009DC40` | 12 | 48 bytes | 0 | 4: `func_8000A260`, `func_8000A738`, [copyMatrix3x3](../progress/src/copyMatrix3x3.c "[[copyMatrix3x3]]"), `func_8000A7A0` |
| `S_func_8004AFE0_arg0` | 11 | 31 bytes | 0 | 4: `func_8004AFE0`, `func_8004B1F0`, `func_8004B5F4`, `func_8004C2B4` |
| `S_func_8005C218_arg0` | 10 | 28 bytes | 0 | 4: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [\_\_allocParam](../progress/src/__allocParam.c "[[__allocParam]]"), `func_8005C218`, [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]") |
| `S_func_800049D0_arg0` | 8 | 9 bytes | 0 | 4: `func_80004528`, `func_80004680`, `func_80004990`, `func_800049D0` |
| `S_D_800E3268` | 8 | 32 bytes | 0 | 4: [osSetTimer](../progress/src/osSetTimer.c "[[osSetTimer]]"), `__osTimerServicesInit`, [\_\_osTimerInterrupt](../progress/src/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../progress/src/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), `_loadBuffer`, [\_saveBuffer](../progress/src/_saveBuffer.c "[[_saveBuffer]]") |
| `S_D_8007032C` | 4 | 16 bytes | 0 | 4: `func_80007858`, `func_80047924`, `func_8004A1DC`, `func_80052814` |
| `S_D_800AC798` | 4 | 16 bytes | 0 | 4: `func_8000CE00`, `func_8000CF4C`, `func_8000D330`, `func_8000D428` |
| `S_func_80009AD0_arg0` | 3 | 12 bytes | 0 | 4: `func_80009AD0`, `func_80009B7C`, `func_80009C68`, `func_80009ED8` |
| `S_D_800B9C44` | 2 | 8 bytes | 0 | 4: `func_800090B0`, `func_80009178`, `func_800092E0`, [nuSiCallBackRemove](../progress/src/nuSiCallBackRemove.c "[[nuSiCallBackRemove]]") |
| `S_func_8000980C_arg0` | 2 | 8 bytes | 0 | 4: `func_8000980C`, `func_8000985C`, `func_800098C8`, `func_80009A3C` |
| `S_D_800E774C` | 2 | 8 bytes | 0 | 4: `func_800434AC`, `func_80043D30`, `func_8004776C`, `func_80049AE8` |
| `S_D_8009D728` | 16 | 64 bytes | 0 | 3: `func_8000071C`, `func_80059B90`, `func_80059D40` |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_doModFunc](../progress/src/_doModFunc.c "[[_doModFunc]]") |
| `S_func_800031CC_arg1` | 10 | 17 bytes | 0 | 3: `func_80001B68`, `func_80001BC4`, `func_800031CC` |
| `S_func_8000CF4C_arg0` | 10 | 56 bytes | 0 | 3: `func_8000CF4C`, `func_8000D330`, `func_8000D428` |
| `S_func_8004BEC0_arg0` | 9 | 76 bytes | 0 | 3: `func_8004BEC0`, `func_8004C670`, `func_8004CDA4` |
| `S_D_800ADF20` | 8 | 28 bytes | 0 | 3: `func_80001B68`, `func_8000FC08`, `func_8000FC80` |
| `S_D_800ABEF8` | 8 | 36 bytes | 0 | 3: `func_8000BA50`, [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_func_8004BEC0_ret` | 7 | 27 bytes | 0 | 3: `func_8004BEC0`, `func_8004C670`, `func_8004CDA4` |
| `S_D_8006E060` | 5 | 24 bytes | 0 | 3: `func_8000B650`, `func_8000B818`, `func_8000B88C` |
| `S_D_800AB410` | 5 | 20 bytes | 0 | 3: `func_8000BA50`, `func_8000CB54`, `func_8000CD0C` |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]"), [alSaveNew](../progress/src/alSaveNew.c "[[alSaveNew]]"), [alSaveParam](../progress/src/alSaveParam.c "[[alSaveParam]]") |
| `S_D_8006DF10` | 4 | 16 bytes | 0 | 3: `func_800065A0`, `func_80008260`, `func_800093DC` |
| `S_D_800D75BC` | 4 | 184 bytes | 0 | 3: `func_8004D010`, `func_8004D248`, `func_8004D864` |
| `S_nuScAddClient_arg0` | 3 | 10 bytes | 0 | 3: [nuScAddClient](../progress/src/nuScAddClient.c "[[nuScAddClient]]"), `func_8000B18C`, [nuScEventBroadcast](../progress/src/nuScEventBroadcast.c "[[nuScEventBroadcast]]") |
| `S_func_800092E0_arg0` | 2 | 8 bytes | 0 | 3: `func_800090B0`, `func_800092E0`, [nuSiCallBackRemove](../progress/src/nuSiCallBackRemove.c "[[nuSiCallBackRemove]]") |
| `S_D_800AB404` | 2 | 8 bytes | 0 | 3: `func_8000CB10`, `func_8000CB54`, `func_8000CD0C` |
| `S_func_8000FD44_arg0` | 2 | 18 bytes | 0 | 3: `func_8000FD44`, `func_8000FD64`, `func_8000FD88` |
| `S_D_800D6330` | 2 | 8 bytes | 0 | 3: `func_80018A64`, `func_80018AD0`, `func_80018B08` |
| `S_D_800D2C80` | 2 | 8 bytes | 0 | 3: `func_8004DEB0`, `func_8004DF1C`, `func_8004DFE8` |
| `S_D_8008E344` | 2 | 80 bytes | 0 | 3: `func_8004FCC0`, `func_8004FE88`, `func_800500F8` |
| `S_D_800E4EE8_0` | 36 | 64 bytes | 0 | 2: `func_8000275C`, `func_80002A40` |
| `S_func_80025830_arg0` | 29 | 401 bytes | 0 | 2: `func_80025830`, `func_80028BD4` |
| `S_func_80005554_arg0` | 25 | 96 bytes | 0 | 2: `func_80004BA4`, `func_80005554` |
| `S_func_8000C960_arg0` | 23 | 112 bytes | 0 | 2: `func_8000BA50`, `func_8000C960` |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]"), [\_pullSubFrame](../progress/src/_pullSubFrame.c "[[_pullSubFrame]]") |
| `S_func_80001788_arg0` | 19 | 252 bytes | 0 | 2: `func_80001788`, `func_80002414` |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../progress/src/osCreateThread.c "[[osCreateThread]]"), `osDestroyThread` |
| `S_func_80020B1C_ret` | 13 | 48 bytes | 0 | 2: `func_80020B1C`, `func_80020C00` |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") |
| `S_func_8000A1E4_arg0` | 12 | 48 bytes | 0 | 2: `func_8000A210`, `func_8000A228` |
| `S_func_8003C5B0_arg0` | 11 | 264 bytes | 0 | 2: `func_8003C5B0`, `func_8003CC34` |
| `S_func_8001EDC4_arg0` | 10 | 168 bytes | 0 | 2: `func_8001EDC4`, `func_8001F578` |
| `S__decodeChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") |
| `S_func_8000AC80_arg0` | 9 | 32 bytes | 0 | 2: `func_80008720`, `func_8000AC80` |
| `S_func_80011A70_arg0` | 9 | 60 bytes | 0 | 2: `func_80011614`, `func_80011A70` |
| `S_func_800256F0_arg0` | 9 | 401 bytes | 0 | 2: `func_800256F0`, `func_8002C2A0` |
| `S_D_800E4EDC_0` | 8 | 32 bytes | 0 | 2: `func_80004BA4`, `func_800056D0` |
| `S_D_8009E250` | 8 | 92 bytes | 0 | 2: `func_8000353C`, `func_80003724` |
| `S_func_80020E10_arg0` | 8 | 48 bytes | 0 | 2: `func_80020E10`, `func_80021078` |
| `S_func_800014E8_arg0` | 6 | 192 bytes | 0 | 2: `func_800014E8`, `func_80001644` |
| `S_func_80004608_arg0` | 6 | 8 bytes | 0 | 2: `func_80004608`, `func_80004624` |
| `S_func_80058B04_ret` | 6 | 6 bytes | 0 | 2: `func_80058B04`, `func_80058B4C` |
| `S_func_80034178_arg2` | 5 | 280 bytes | 0 | 2: `func_80033864`, `func_80034178` |
| `S_func_80021D94_arg0` | 5 | 356 bytes | 0 | 2: `func_80021D94`, `func_80041960` |
| `S_func_8000E808_arg0` | 4 | 80 bytes | 0 | 2: `func_8000E808`, `func_80023E30` |
| `S_func_8004C6E8_arg0` | 4 | 71 bytes | 0 | 2: `func_8003C244`, `func_8004C6E8` |
| `S_D_800C0218` | 4 | 16 bytes | 0 | 2: `func_8000BA50`, [alHeapInit](../progress/src/alHeapInit.c "[[alHeapInit]]") |
| `S_func_80008628_arg0` | 3 | 12 bytes | 0 | 2: `func_80008628`, `func_8000CE00` |
| `S_D_800ABF80` | 3 | 12 bytes | 0 | 2: `func_8000BF64`, `func_8000C17C` |
| `S_func_8000C6F0_arg0` | 3 | 16 bytes | 0 | 2: `func_8000C534`, `func_8000C6F0` |
| `S_func_8000A64C_arg1` | 3 | 6 bytes | 0 | 2: `func_8000A64C`, `func_8000EBE4` |
| `S_D_8006E3B0` | 3 | 12 bytes | 0 | 2: `func_8000F4E0`, `func_8004A768` |
| `S_D_8006E3BC` | 3 | 12 bytes | 0 | 2: `func_8000F4E0`, `func_8004A768` |
| `S_func_80011E80_arg1` | 3 | 12 bytes | 0 | 2: `func_80011E80`, `func_800121E8` |
| `S_func_80058B04_arg0` | 3 | 10 bytes | 0 | 2: `func_80058B04`, `func_80058B4C` |
| `S_D_800ABF1C` | 3 | 12 bytes | 0 | 2: `func_8000BA50`, `alSndpNew` |
| `S___osPfsPifRam` | 3 | 6 bytes | 0 | 2: [\_\_osPfsRequestData](../progress/src/__osPfsRequestData.c "[[__osPfsRequestData]]"), [\_\_osPfsGetOneChannelData](../progress/src/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]"), `func_8006416C` |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]"), `func_80065300` |
| `S__Putfld_ret` | 3 | 3 bytes | 0 | 2: `_Putfld`, `_Ldtob` |
| `S_alSndpAllocate_arg1` | 2 | 14 bytes | 0 | 2: `func_8000C17C`, `alSndpAllocate` |
| `S_D_800AF2B0` | 2 | 20 bytes | 0 | 2: `func_80010030`, `func_80011614` |
| `S_D_8006E564` | 2 | 3 bytes | 0 | 2: `func_80021F48`, `func_8002200C` |
| `S_func_800210E8_arg0_194` | 2 | 160 bytes | 0 | 2: `func_8002A238`, `func_8002CE48` |
| `S_D_80070432` | 2 | 2 bytes | 0 | 2: `func_80047924`, `func_80049AE8` |
| `S_D_800D760C` | 2 | 104 bytes | 0 | 2: `func_8004D010`, `func_8004D5B0` |
| `S_D_800815C0` | 2 | 25 bytes | 0 | 2: `func_8004E15C`, `func_80056130` |
| `S_D_8008E344_0` | 2 | 20 bytes | 0 | 2: `func_8004FCC0`, `func_8004FE88` |
| `S_D_8008E2F4` | 2 | 80 bytes | 0 | 2: `func_8004FCC0`, `func_8004FE88` |
| `S_D_800C0300` | 2 | 19 bytes | 0 | 2: `func_80059578`, `func_800595C0` |
| `S_D_800704A0` | 64 | 259 bytes | 0 | 1: `func_8004C2B4` |
| `S_func_80022988_arg0` | 43 | 440 bytes | 0 | 1: `func_80022988` |
| `S_func_8001A054_arg1` | 34 | 283 bytes | 0 | 1: `func_8001A054` |
| `S_func_800221C4_arg0` | 27 | 420 bytes | 0 | 1: `func_800221C4` |
| `S_func_80022DC0_arg0` | 27 | 360 bytes | 0 | 1: `func_80022DC0` |
| `S_func_80023AD0_arg0` | 27 | 372 bytes | 0 | 1: `func_80023AD0` |
| `S_func_80022E58_arg0` | 25 | 364 bytes | 0 | 1: `func_80022E58` |
| `S_func_80023750_arg0` | 25 | 360 bytes | 0 | 1: `func_80023750` |
| `S_func_8003D904_ret` | 25 | 276 bytes | 0 | 1: `func_8003D904` |
| `S_func_80022610_arg0` | 24 | 360 bytes | 0 | 1: `func_80022610` |
| `S_func_80023020_arg0` | 24 | 364 bytes | 0 | 1: `func_80023020` |
| `S_func_800231E0_arg0` | 21 | 360 bytes | 0 | 1: `func_800231E0` |
| `S_func_80033AAC_ret` | 21 | 148 bytes | 0 | 1: `func_80033AAC` |
| `S_D_8006E42C_0` | 20 | 26 bytes | 0 | 1: `func_8001C244` |
| `S_type441` | 19 | 52 bytes | 0 | 1: `func_80004BA4` |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_func_8002D818_arg0` | 17 | 420 bytes | 0 | 1: `func_8002D818` |
| `S_func_8004BEC0_arg0_20` | 17 | 55 bytes | 0 | 1: `func_8004BEC0` |
| `S_func_8004B028_arg0_20` | 17 | 55 bytes | 0 | 1: `func_8004C2B4` |
| `S_func_80059D40_arg0` | 16 | 64 bytes | 0 | 1: `func_80059D40` |
| `S_func_80059D40_arg2` | 16 | 64 bytes | 0 | 1: `func_80059D40` |
| `S_func_800019FC_arg0` | 15 | 74 bytes | 0 | 1: `func_800019FC` |
| `S_func_80058B4C_arg0` | 15 | 87 bytes | 0 | 1: `func_80058B4C` |
| `S_func_80036ADC_arg0` | 14 | 140 bytes | 0 | 1: `func_80036ADC` |
| `S_func_8004D414_ret` | 14 | 200 bytes | 0 | 1: `func_8004D414` |
| `S_D_800C26F0` | 14 | 33 bytes | 0 | 1: `func_80058570` |
| `S_D_800E4C70` | 13 | 29 bytes | 0 | 1: `func_800588A4` |
| `S_func_8000071C_arg0` | 12 | 48 bytes | 0 | 1: `func_8000071C` |
| `S_func_8000A020_arg0` | 12 | 48 bytes | 0 | 1: `func_8000A020` |
| `S_func_8000A0B4_arg0` | 12 | 48 bytes | 0 | 1: `func_8000A0B4` |
| `S_func_8000A7A0_arg1` | 12 | 48 bytes | 0 | 1: `func_8000A7A0` |
| `S_func_80019784_arg0` | 12 | 21 bytes | 0 | 1: `func_80019784` |
| `S_func_8002AA50_arg0` | 12 | 214 bytes | 0 | 1: `func_8002AA50` |
| `S_func_800348E0_arg0` | 12 | 148 bytes | 0 | 1: `func_800348E0` |
| `S_func_8003735C_arg0` | 12 | 140 bytes | 0 | 1: `func_8003735C` |
| `S_func_800375F4_arg0` | 12 | 140 bytes | 0 | 1: `func_800375F4` |
| `S_func_80037888_arg0` | 12 | 140 bytes | 0 | 1: `func_80037888` |
| `S_func_80037B40_arg0` | 12 | 140 bytes | 0 | 1: `func_80037B40` |
| `S_func_80037DF4_arg0` | 12 | 140 bytes | 0 | 1: `func_80037DF4` |
| `S_func_8003808C_arg0` | 12 | 140 bytes | 0 | 1: `func_8003808C` |
| `S_func_80038320_arg0` | 12 | 140 bytes | 0 | 1: `func_80038320` |
| `S_func_800385D4_arg0` | 12 | 140 bytes | 0 | 1: `func_800385D4` |
| `S_func_80058678_arg0` | 12 | 33 bytes | 0 | 1: `func_80058678` |
| `S_func_8005A0F0_arg0` | 12 | 60 bytes | 0 | 1: `func_8005A0F0` |
| `S_func_8002806C_arg0` | 11 | 401 bytes | 0 | 1: `func_8002806C` |
| `S_func_8002E4CC_arg0` | 11 | 360 bytes | 0 | 1: `func_8002E4CC` |
| `S_func_800367B0_arg0` | 11 | 140 bytes | 0 | 1: `func_800367B0` |
| `S_func_80036E34_arg0` | 11 | 140 bytes | 0 | 1: `func_80036E34` |
| `S_func_800370B4_arg0` | 11 | 140 bytes | 0 | 1: `func_800370B4` |
| `S_func_8004BEC0_arg0_30` | 11 | 31 bytes | 0 | 1: `func_8004BEC0` |
| `S_func_8004BEC0_arg0_40` | 11 | 31 bytes | 0 | 1: `func_8004BEC0` |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_func_80001BC4_arg0` | 10 | 17 bytes | 0 | 1: `func_80001BC4` |
| `S_func_80008D1C_arg1` | 10 | 10 bytes | 0 | 1: `func_80008D1C` |
| `S_func_8002DDF8_arg0` | 10 | 408 bytes | 0 | 1: `func_8002DDF8` |
| `S_func_8003695C_arg0` | 10 | 140 bytes | 0 | 1: `func_8003695C` |
| `S_func_800464C8_arg0` | 10 | 164 bytes | 0 | 1: `func_800464C8` |
| `S_type5760` | 10 | 17 bytes | 0 | 1: `func_80058B4C` |
| `S_func_800021F8_arg2` | 9 | 22 bytes | 0 | 1: `func_800021F8` |
| `S_func_800049D0_arg2` | 9 | 11 bytes | 0 | 1: `func_800049D0` |
| `S_func_8001E5CC_arg0` | 9 | 128 bytes | 0 | 1: `func_8001E5CC` |
| `S_func_8001FA6C_arg0` | 9 | 168 bytes | 0 | 1: `func_8001FA6C` |
| `S_func_8001FBB0_arg0` | 9 | 168 bytes | 0 | 1: `func_8001FBB0` |
| `S_func_8001FCF4_arg0` | 9 | 168 bytes | 0 | 1: `func_8001FCF4` |
| `S_func_8001FE38_arg0` | 9 | 108 bytes | 0 | 1: `func_8001FE38` |
| `S_func_80020748_arg0` | 9 | 108 bytes | 0 | 1: `func_80020748` |
| `S_func_80021DC8_arg0` | 9 | 402 bytes | 0 | 1: `func_80021DC8` |
| `S_func_8002E240_arg0` | 9 | 300 bytes | 0 | 1: `func_8002E240` |
| `S_func_8003CBB4_arg0` | 9 | 264 bytes | 0 | 1: `func_8003CBB4` |
| `S_func_8004BEC0_arg1` | 9 | 76 bytes | 0 | 1: `func_8004BEC0` |
| `S_D_800E3920` | 9 | 21 bytes | 0 | 1: `func_80057FC4` |
| `S_D_800B9F90` | 9 | 87 bytes | 0 | 1: `func_800589C4` |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_D_8009DAB0` | 8 | 32 bytes | 0 | 1: `func_80000F94` |
| `S_D_800E3448_0` | 8 | 16 bytes | 0 | 1: `func_80004BA4` |
| `S_D_800A2D00` | 8 | 28 bytes | 0 | 1: `func_80008720` |
| `S_func_8000A294_arg0` | 8 | 48 bytes | 0 | 1: `func_8000A294` |
| `S_func_8000A3CC_arg0` | 8 | 48 bytes | 0 | 1: `func_8000A3CC` |
| `S_func_8000A514_arg0` | 8 | 44 bytes | 0 | 1: `func_8000A514` |
| `S_func_8000DA50_arg0` | 8 | 168 bytes | 0 | 1: `func_8000DA50` |
| `S_func_8000DA50_arg1` | 8 | 16 bytes | 0 | 1: `func_8000DA50` |
| `S_func_8001EF0C_arg0` | 8 | 168 bytes | 0 | 1: `func_8001EF0C` |
| `S_func_8001F054_arg0` | 8 | 168 bytes | 0 | 1: `func_8001F054` |
| `S_func_8001F1CC_arg0` | 8 | 168 bytes | 0 | 1: `func_8001F1CC` |
| `S_func_8001F304_arg0` | 8 | 168 bytes | 0 | 1: `func_8001F304` |
| `S_func_8001F6B4_arg0` | 8 | 168 bytes | 0 | 1: `func_8001F6B4` |
| `S_func_8001F7FC_arg0` | 8 | 168 bytes | 0 | 1: `func_8001F7FC` |
| `S_func_8001F934_arg0` | 8 | 168 bytes | 0 | 1: `func_8001F934` |
| `S_func_80022138_arg0` | 8 | 293 bytes | 0 | 1: `func_80022138` |
| `S_func_8002A668_arg0` | 8 | 214 bytes | 0 | 1: `func_8002A668` |
| `S_func_8002A870_arg0` | 8 | 172 bytes | 0 | 1: `func_8002A870` |
| `S_func_8002A944_arg0` | 8 | 172 bytes | 0 | 1: `func_8002A944` |
| `S_func_8002AC64_arg0` | 8 | 172 bytes | 0 | 1: `func_8002AC64` |
| `S_func_8002D2B0_arg0` | 8 | 264 bytes | 0 | 1: `func_8002D2B0` |
| `S_func_8003C724_arg0` | 8 | 244 bytes | 0 | 1: `func_8003C724` |
| `S_D_8007EB70` | 8 | 80 bytes | 0 | 1: `func_8004D414` |
| `S_D_80070228` | 8 | 276 bytes | 0 | 1: `func_80052778` |
| `S_func_8005809C_arg0` | 8 | 21 bytes | 0 | 1: `func_8005809C` |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../progress/src/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_D_8006E038` | 7 | 32 bytes | 0 | 1: `func_8000B650` |
| `S_func_8000EBE4_arg1` | 7 | 36 bytes | 0 | 1: `func_8000EBE4` |
| `S_func_80021F48_arg0` | 7 | 293 bytes | 0 | 1: `func_80021F48` |
| `S_func_80027AFC_arg0` | 7 | 416 bytes | 0 | 1: `func_80027AFC` |
| `S_func_8002B93C_arg0` | 7 | 260 bytes | 0 | 1: `func_8002B93C` |
| `S_func_8002CB9C_arg0` | 7 | 264 bytes | 0 | 1: `func_8002CB9C` |
| `S_func_8003C4C0_arg0` | 7 | 92 bytes | 0 | 1: `func_8003C4C0` |
| `S_func_8004B028_arg0_48` | 7 | 27 bytes | 0 | 1: `func_8004C2B4` |
| `S___osEPiRawStartDma_arg0` | 7 | 16 bytes | 0 | 1: `__osEPiRawStartDma` |
| `S_D_800AB7E0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../progress/src/osPiStartDma.c "[[osPiStartDma]]") |
| `S_D_800B2BB0` | 7 | 40 bytes | 0 | 1: [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") |
| `S_osPfsFileState_arg0` | 7 | 102 bytes | 0 | 1: `osPfsFileState` |
| `S___osEPiRawReadIo_arg0` | 7 | 16 bytes | 0 | 1: [\_\_osEPiRawReadIo](../progress/src/__osEPiRawReadIo.c "[[__osEPiRawReadIo]]") |
| `S___osEPiRawWriteIo_arg0` | 7 | 16 bytes | 0 | 1: [\_\_osEPiRawWriteIo](../progress/src/__osEPiRawWriteIo.c "[[__osEPiRawWriteIo]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_type6482` | 7 | 48 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]") |
| `S_D_8006DE78` | 6 | 7 bytes | 0 | 1: `func_800049D0` |
| `S_func_8000A9C0_ret` | 6 | 24 bytes | 0 | 1: `func_8000A9C0` |
| `S_D_800AC8B8` | 6 | 24 bytes | 0 | 1: `func_8000E4B8` |
| `S_func_8001027C_arg0` | 6 | 16 bytes | 0 | 1: `func_8001027C` |
| `S_func_800204D8_arg0` | 6 | 168 bytes | 0 | 1: `func_800204D8` |
| `S_func_800282E8_arg0` | 6 | 300 bytes | 0 | 1: `func_800282E8` |
| `S_type3157` | 6 | 176 bytes | 0 | 1: `func_8002CF10` |
| `S_type3162` | 6 | 176 bytes | 0 | 1: `func_8002D020` |
| `S_type3168` | 6 | 160 bytes | 0 | 1: `func_8002D130` |
| `S_func_800364FC_arg0` | 6 | 124 bytes | 0 | 1: `func_800364FC` |
| `S_func_8003BEEC_arg0` | 6 | 204 bytes | 0 | 1: `func_8003BEEC` |
| `S_func_8003BF40_arg0` | 6 | 204 bytes | 0 | 1: `func_8003BF40` |
| `S_func_8003C05C_arg0` | 6 | 244 bytes | 0 | 1: `func_8003C05C` |
| `S_func_8003C244_arg0` | 6 | 244 bytes | 0 | 1: `func_8003C244` |
| `S_func_8003C8E8_arg0` | 6 | 244 bytes | 0 | 1: `func_8003C8E8` |
| `S_func_8003CE14_arg0` | 6 | 264 bytes | 0 | 1: `func_8003CE14` |
| `S_func_8003F088_arg0` | 6 | 28 bytes | 0 | 1: `func_8003F088` |
| `S_D_800BFCE8` | 6 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_8009B9B0` | 6 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../progress/src/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: [\_\_osPfsRWInode](../progress/src/__osPfsRWInode.c "[[__osPfsRWInode]]") |
| `S_D_800B55C8` | 6 | 288 bytes | 0 | 1: `func_80061ED0` |
| `S_func_80062D50_arg0` | 6 | 48 bytes | 0 | 1: `func_80062D50` |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../progress/src/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_func_800651A0_arg0` | 6 | 20 bytes | 0 | 1: `func_800651A0` |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: [\_filterBuffer](../progress/src/_filterBuffer.c "[[_filterBuffer]]") |
| `S_func_800055AC_arg0` | 5 | 52 bytes | 0 | 1: `func_800055AC` |
| `S_func_8000D98C_arg0` | 5 | 44 bytes | 0 | 1: `func_8000D98C` |
| `S_func_8001131C_arg1` | 5 | 16 bytes | 0 | 1: `func_8001131C` |
| `S_func_80011B54_arg0` | 5 | 6 bytes | 0 | 1: `func_80011B54` |
| `S_func_8001E25C_arg0` | 5 | 112 bytes | 0 | 1: `func_8001E25C` |
| `S_func_8001E3EC_arg0` | 5 | 128 bytes | 0 | 1: `func_8001E3EC` |
| `S_func_8002200C_arg0` | 5 | 402 bytes | 0 | 1: `func_8002200C` |
| `S_func_80027BFC_arg0` | 5 | 401 bytes | 0 | 1: `func_80027BFC` |
| `S_func_80027CB4_arg0` | 5 | 401 bytes | 0 | 1: `func_80027CB4` |
| `S_func_80027D44_arg0` | 5 | 401 bytes | 0 | 1: `func_80027D44` |
| `S_func_80027DD4_arg0` | 5 | 325 bytes | 0 | 1: `func_80027DD4` |
| `S_func_80027EF4_arg0` | 5 | 401 bytes | 0 | 1: `func_80027EF4` |
| `S_func_80028248_arg0` | 5 | 300 bytes | 0 | 1: `func_80028248` |
| `S_func_8002C4D8_arg0` | 5 | 304 bytes | 0 | 1: `func_8002C4D8` |
| `S_func_8002E418_arg0` | 5 | 293 bytes | 0 | 1: `func_8002E418` |
| `S_func_8002E7A0_arg0` | 5 | 364 bytes | 0 | 1: `func_8002E7A0` |
| `S_func_800333E0_arg0` | 5 | 100 bytes | 0 | 1: `func_800333E0` |
| `S_func_80036610_arg0` | 5 | 100 bytes | 0 | 1: `func_80036610` |
| `S_func_800366B0_arg0` | 5 | 100 bytes | 0 | 1: `func_800366B0` |
| `S_type4974` | 5 | 12 bytes | 0 | 1: `func_8004DF64` |
| `S_D_8009B968` | 5 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_800E32B8` | 5 | 10 bytes | 0 | 1: `func_8005894C` |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S__bnkfPatchWaveTable_arg0` | 5 | 20 bytes | 0 | 1: [\_bnkfPatchWaveTable](../progress/src/_bnkfPatchWaveTable.c "[[_bnkfPatchWaveTable]]") |
| `S_type6034` | 5 | 16 bytes | 0 | 1: [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]") |
| `S_type6046` | 5 | 20 bytes | 0 | 1: [alSynSetVol](../progress/src/alSynSetVol.c "[[alSynSetVol]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../progress/src/osSendMesg.c "[[osSendMesg]]") |
| `S_osPfsFindFile_arg0` | 5 | 96 bytes | 0 | 1: `osPfsFindFile` |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") |
| `S_alEvtqNew_arg0` | 5 | 20 bytes | 0 | 1: [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]") |
| `S_D_800BFF40` | 4 | 16 bytes | 0 | 1: `func_8000071C` |
| `S_func_80000EE4_arg1` | 4 | 4 bytes | 0 | 1: `func_80000EE4` |
| `S_D_800980F8` | 4 | 4 bytes | 0 | 1: `func_8000275C` |
| `S_func_80005594_arg0` | 4 | 22 bytes | 0 | 1: `func_80005594` |
| `S_func_80009028_arg0` | 4 | 4 bytes | 0 | 1: `func_80009028` |
| `S_func_8000E128_arg0` | 4 | 6 bytes | 0 | 1: `func_8000E128` |
| `S_func_8000E5C8_arg0` | 4 | 24 bytes | 0 | 1: `func_8000E5C8` |
| `S_func_80011614_arg0` | 4 | 10 bytes | 0 | 1: `func_80011614` |
| `S_func_80011C00_arg0` | 4 | 4 bytes | 0 | 1: `func_80011C00` |
| `S_func_80028768_arg0` | 4 | 352 bytes | 0 | 1: `func_80028768` |
| `S_type3101` | 4 | 160 bytes | 0 | 1: `func_8002BCA0` |
| `S_type3106` | 4 | 160 bytes | 0 | 1: `func_8002BE98` |
| `S_type3113` | 4 | 160 bytes | 0 | 1: `func_8002C0B8` |
| `S_type3119` | 4 | 160 bytes | 0 | 1: `func_8002C2A0` |
| `S_func_8002D130_arg0` | 4 | 276 bytes | 0 | 1: `func_8002D130` |
| `S_func_80031DB0_arg0` | 4 | 4 bytes | 0 | 1: `func_80031DB0` |
| `S_D_800998F4` | 4 | 16 bytes | 0 | 1: `func_80031FC0` |
| `S_D_80099920` | 4 | 16 bytes | 0 | 1: `func_80031FC0` |
| `S_func_80033508_arg0` | 4 | 128 bytes | 0 | 1: `func_80033508` |
| `S_func_80033664_arg0` | 4 | 128 bytes | 0 | 1: `func_80033664` |
| `S_func_8003408C_arg0` | 4 | 64 bytes | 0 | 1: `func_8003408C` |
| `S_func_8003CCCC_arg0` | 4 | 264 bytes | 0 | 1: `func_8003CCCC` |
| `S_func_8003CD24_arg0` | 4 | 264 bytes | 0 | 1: `func_8003CD24` |
| `S_func_8003D038_arg0` | 4 | 64 bytes | 0 | 1: `func_8003D038` |
| `S_func_8003D3D4_arg0` | 4 | 64 bytes | 0 | 1: `func_8003D3D4` |
| `S_func_8003F8D4_arg1` | 4 | 280 bytes | 0 | 1: `func_8003F8D4` |
| `S_D_800B5158_4C` | 4 | 164 bytes | 0 | 1: `func_80041960` |
| `S_jtbl_8009AAF8` | 4 | 32 bytes | 0 | 1: `func_80041960` |
| `S_func_80045FE4_arg0` | 4 | 136 bytes | 0 | 1: `func_80045FE4` |
| `S_type4676` | 4 | 136 bytes | 0 | 1: `func_80047924` |
| `S_type4741` | 4 | 136 bytes | 0 | 1: `func_8004A1DC` |
| `S_D_8009B8AC` | 4 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_8009B8D0` | 4 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_8009B8F8` | 4 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_8009B91C` | 4 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_8009B940` | 4 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_8009B98C` | 4 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_8009B9D4` | 4 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_8009B9FC` | 4 | 16 bytes | 0 | 1: `func_8004E6DC` |
| `S_D_800E4018` | 4 | 16 bytes | 0 | 1: `func_800530B0` |
| `S_D_800E5C58` | 4 | 16 bytes | 0 | 1: `func_800582FC` |
| `S_func_80058658_arg0` | 4 | 5 bytes | 0 | 1: `func_80058658` |
| `S_func_80059BE0_arg0` | 4 | 16 bytes | 0 | 1: `func_80059BE0` |
| `S_func_80059BE0_arg1` | 4 | 40 bytes | 0 | 1: `func_80059BE0` |
| `S_func_80059CA0_arg1` | 4 | 40 bytes | 0 | 1: `func_80059CA0` |
| `S__bnkfPatchBank_arg0` | 4 | 16 bytes | 0 | 1: [\_bnkfPatchBank](../progress/src/_bnkfPatchBank.c "[[_bnkfPatchBank]]") |
| `S__bnkfPatchSound_arg0` | 4 | 15 bytes | 0 | 1: [\_bnkfPatchSound](../progress/src/_bnkfPatchSound.c "[[_bnkfPatchSound]]") |
| `S__sndpVoiceHandler_arg0` | 4 | 84 bytes | 0 | 1: `_sndpVoiceHandler` |
| `S_type6041` | 4 | 16 bytes | 0 | 1: [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]") |
| `S_type6053` | 4 | 16 bytes | 0 | 1: `alSynSetFXMix` |
| `S_type6058` | 4 | 16 bytes | 0 | 1: [alSynSetPan](../progress/src/alSynSetPan.c "[[alSynSetPan]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: [osContGetReadData](../progress/src/osContGetReadData.c "[[osContGetReadData]]") |
| `S_bzero_arg0` | 4 | 16 bytes | 0 | 1: `bzero` |
| `S_D_8009D3F0` | 4 | 16 bytes | 0 | 1: `_getRate` |
| `S_type6671` | 4 | 16 bytes | 0 | 1: [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]") |
| `S__filterBuffer_arg0` | 4 | 48 bytes | 0 | 1: [\_filterBuffer](../progress/src/_filterBuffer.c "[[_filterBuffer]]") |
| `S__Ldunscale_arg1` | 4 | 8 bytes | 0 | 1: [\_Ldunscale](../progress/src/_Ldunscale.c "[[_Ldunscale]]") |
| `S_lldiv_arg0` | 4 | 16 bytes | 0 | 1: [lldiv](../progress/src/lldiv.c "[[lldiv]]") |
| `S_func_80068E20_arg0` | 4 | 7 bytes | 0 | 1: `func_80068E20` |
| `S_func_80001434_arg0` | 3 | 12 bytes | 0 | 1: `func_80001434` |
| `S_func_800014E8_arg2` | 3 | 12 bytes | 0 | 1: `func_800014E8` |
| `S_func_800016A8_arg2` | 3 | 12 bytes | 0 | 1: `func_800016A8` |
| `S_func_80001718_arg2` | 3 | 6 bytes | 0 | 1: `func_80001718` |
| `S_func_8000391C_arg0` | 3 | 8 bytes | 0 | 1: `func_8000AAB4` |
| `S_func_80004BA4_arg2` | 3 | 6 bytes | 0 | 1: `func_80004BA4` |
| `S_D_800A2C00` | 3 | 12 bytes | 0 | 1: `func_800084D4` |
| `S_func_800085C0_arg0` | 3 | 12 bytes | 0 | 1: `func_800085C0` |
| `S_func_80009AB8_arg0` | 3 | 12 bytes | 0 | 1: `func_80009AB8` |
| `S_func_80009AD0_arg1` | 3 | 12 bytes | 0 | 1: `func_80009AD0` |
| `S_func_80009B04_arg0` | 3 | 12 bytes | 0 | 1: `func_80009B04` |
| `S_func_80009B04_arg1` | 3 | 12 bytes | 0 | 1: `func_80009B04` |
| `S_func_80009BAC_arg0` | 3 | 12 bytes | 0 | 1: `func_80009BAC` |

The 400 most used of 609 layouts.

```c
typedef struct S_D_8007F208 {
    /* 0x00 */ struct S_D_8007F208 *unk_00; /* 37 functions; 6 read it as s16; 5 read it as s8; also u8 at 0x1; also u8 at 0x2; also u8 at 0x3 */
    /* 0x04 */ struct S_D_8007F208 *unk_04; /* 60 functions; also u8 at 0x7 */
    /* 0x08 */ struct S_D_8007F208 *unk_08; /* 32 functions; also u16 at 0xA; also u8 at 0xB */
    /* 0x0C */ struct S_D_8006E630 *unk_0C; /* 16 functions; 2 read it as s16; also u16 at 0xE; also u8 at 0xF */
    /* 0x10 */ struct S_D_8007F208 *unk_10; /* 14 functions; also u16 at 0x12 */
    /* 0x14 */ struct S_func_800516EC_ret *unk_14; /* 10 functions; also u16 at 0x16 */
    /* 0x18 */ s16 unk_18; /* 3 functions; 2 read it as s32 */
    /* 0x1A */ u16 unk_1A; /* 3 functions; also u8 at 0x1B */
    /* 0x1C */ s16 unk_1C; /* 3 functions; 1 read it as s32 */
    /* 0x1E */ s16 unk_1E; /* 2 functions; also u8 at 0x1F */
    /* 0x20 */ u8 unk_20[0x34];
    /* 0x54 */ s8 unk_54; /* 1 function */
    /* 0x55 */ u8 unk_55[0x33];
    /* 0x88 */ struct S_D_8007F208 *unk_88; /* 2 functions */
} S_D_8007F208; /* at least 0x8C bytes */
```

```c
typedef struct S_D_800B5158 {
    /* 0x00 */ u8 unk_00; /* 29 functions; 2 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 8 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ struct S_func_8000D820_arg0 *unk_04; /* 11 functions */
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
    /* 0x48 */ struct S_D_800B5158_48 *unk_48; /* 3 functions */
    /* 0x4C */ struct S_D_800B5158_4C *unk_4C; /* 4 functions */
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
    /* 0x94 */ struct S_D_800B5158_94 *unk_94; /* 8 functions */
    /* 0x98 */ s32 unk_98; /* 7 functions */
    /* 0x9C */ struct S_D_800B5158_9C *unk_9C; /* 7 functions */
    /* 0xA0 */ struct S_D_800B5158_A0 *unk_A0; /* 7 functions */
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
} S_D_800B5158; /* at least 0xC0 bytes */
```

```c
typedef struct S_D_800BE980 {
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
    /* 0x24 */ struct S_D_800BE980_24 *unk_24; /* 2 functions */
    /* 0x28 */ struct S_D_800BE980_28 *unk_28; /* 14 functions */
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
} S_D_800BE980; /* at least 0xA0 bytes */
```

```c
typedef struct S_func_8001B73C_arg0 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_func_8000D820_arg0 *unk_04; /* 17 functions */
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
    /* 0x94 */ struct S_func_8001B73C_arg0_94 *unk_94; /* 3 functions */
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
    /* 0xC4 */ struct S_func_8001B73C_arg0_C4 *unk_C4; /* 1 function */
} S_func_8001B73C_arg0; /* at least 0xC8 bytes */
```

```c
typedef struct S_D_800E681C_0 {
    /* 0x00 */ struct S_func_8001B73C_ret *unk_00; /* 23 functions */
    /* 0x04 */ struct S_type2517 *unk_04; /* 1 function */
} S_D_800E681C_0; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8001B73C_ret {
    /* 0x00 */ struct S_func_8001B73C_arg0 *unk_00; /* 22 functions */
    /* 0x04 */ struct S_func_8001B73C_ret_4 *unk_04; /* 3 functions */
} S_func_8001B73C_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8000D820_arg0 {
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
    /* 0x3C */ struct S_func_80005608_arg0 *unk_3C; /* 3 functions */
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
} S_func_8000D820_arg0; /* at least 0x268 bytes */
```

```c
typedef struct S_func_800210E8_arg0 {
    /* 0x00 */ struct S_func_800210E8_arg0_0 *unk_00; /* 10 functions */
    /* 0x04 */ struct S_func_800210E8_arg0_4 *unk_04; /* 8 functions */
    /* 0x08 */ struct S_func_800210E8_arg0_8 *unk_08; /* 8 functions */
    /* 0x0C */ struct S_func_800210E8_arg0_C *unk_0C; /* 8 functions */
    /* 0x10 */ struct S_func_800210E8_arg0_10 *unk_10; /* 5 functions */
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
    /* 0x194 */ struct S_func_800210E8_arg0_194 *unk_194; /* 3 functions */
} S_func_800210E8_arg0; /* at least 0x198 bytes */
```

```c
typedef struct S_D_800B9C58 {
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
} S_D_800B9C58; /* at least 0x66 bytes */
```

```c
typedef struct S_func_800112C8_arg0 {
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
    /* 0x24 */ struct S_func_800112C8_arg0_28 *unk_24; /* 3 functions */
    /* 0x28 */ struct S_func_800112C8_arg0_28 *unk_28; /* 5 functions */
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80011AE0_arg0 *unk_38; /* 8 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
} S_func_800112C8_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_D_800B0510 {
    /* 0x00 */ s32 unk_00; /* 15 functions */
    /* 0x04 */ struct S_func_8001B73C_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_800B5158 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_D_800E5EA8 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_D_800E43F0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_D_800DA5A0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_D_800D33A0 *unk_18; /* 1 function */
    /* 0x1C */ struct S_D_800B58B8 *unk_1C; /* 2 functions */
} S_D_800B0510; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800DA5A0 {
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
    /* 0x9C */ struct S_D_800DA5A0_9C *unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x38];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_func_8004C6E8_arg0 *unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0x1C];
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s16 unk_114; /* 1 function */
    /* 0x116 */ s16 unk_116; /* 1 function */
} S_D_800DA5A0; /* at least 0x118 bytes */
```

```c
typedef struct S_D_800ABF28 {
    /* 0x00 */ struct S_D_800ABF28 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_800ABF28 *unk_04; /* 1 function */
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
} S_D_800ABF28; /* at least 0x50 bytes */
```

```c
typedef struct S_func_800065A0_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_func_800065A0_arg0_4 *unk_04; /* 3 functions; also u8 at 0x7 */
    /* 0x08 */ s32 unk_08; /* 12 functions */
} S_func_800065A0_arg0; /* at least 0xC bytes */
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
    /* 0x00 */ struct S_D_800ABF28 *unk_00; /* 5 functions */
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
    /* 0x2C */ struct S_func_8005C218_arg0 *unk_2C; /* 3 functions */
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
typedef struct S_func_80008BCC_arg1 {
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
    /* 0x1C */ struct S_func_80008BCC_arg1_1C *unk_1C; /* 7 functions */
} S_func_80008BCC_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80096E90 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_D_800959A0 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_80096E90; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800D33A0 {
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
    /* 0x7C */ struct S_D_800D33A0_7C *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0xC];
    /* 0x8C */ struct S_D_800D33A0_8C *unk_8C; /* 1 function */
} S_D_800D33A0; /* at least 0x90 bytes */
```

```c
typedef struct S_D_800AF7C0 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_func_8000C6F0_arg0 *unk_04; /* 6 functions */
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
} S_D_800AF7C0; /* at least 0x23 bytes */
```

```c
typedef struct S_D_800C2C00 {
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
} S_D_800C2C00; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80002414_arg0 {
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
    /* 0x44 */ struct S_func_80005608_arg0 *unk_44; /* 7 functions */
    /* 0x48 */ struct S_func_80002414_arg0_48 *unk_48; /* 2 functions */
    /* 0x4C */ struct S_func_80001788_arg0 *unk_4C; /* 2 functions */
    /* 0x50 */ struct S_D_800ACC30 *unk_50; /* 2 functions */
} S_func_80002414_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80005608_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_func_80002414_ret *unk_08; /* 5 functions; 1 read it as s8 */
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
    /* 0x5C */ struct S_func_80005608_arg0_5C *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x78];
    /* 0xD8 */ s16 unk_D8; /* 1 function */
} S_func_80005608_arg0; /* at least 0xDA bytes */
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
typedef struct S_func_80002414_ret {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
    /* 0x04 */ u8 unk_04; /* 5 functions */
    /* 0x05 */ u8 unk_05; /* 5 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ s8 unk_07; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_D_800E4EDC_0 *unk_0C; /* 6 functions */
} S_func_80002414_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80011AE0_arg0 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8000C6F0_arg0 *unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80011AE0_arg0 *unk_10; /* 7 functions */
} S_func_80011AE0_arg0; /* at least 0x14 bytes */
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
typedef struct S_D_800ACC30 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_func_80005608_arg0 *unk_08; /* 2 functions */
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
} S_D_800ACC30; /* at least 0x9C bytes */
```

```c
typedef struct S_func_80046730_ret {
    /* 0x00 */ struct S_func_80046730_ret_0 *unk_00; /* 7 functions */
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
} S_func_80046730_ret; /* at least 0x2D8 bytes */
```

```c
typedef struct S_D_800E43F0 {
    /* 0x00 */ struct S_func_8000D95C_arg0 *unk_00; /* 1 function */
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
} S_D_800E43F0; /* at least 0x1A4 bytes */
```

```c
typedef struct S_D_800E5EA8 {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_func_8000D820_arg0 *unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19; /* 2 functions */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_D_800E5EA8; /* at least 0x24 bytes */
```

```c
typedef struct S_D_8006DD50 {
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
} S_D_8006DD50; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8003F010_arg0 {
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
    /* 0x110 */ struct S_func_80058A60_arg0 *unk_110; /* 2 functions */
} S_func_8003F010_arg0; /* at least 0x114 bytes */
```

```c
typedef struct S_func_80008BCC_arg1_1C {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 5 functions */
    /* 0x06 */ u16 unk_06; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_func_80008BCC_arg1_1C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8006EA00 {
    /* 0x00 */ struct S_func_8000FD44_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ u8 unk_04[0x6];
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_8006EA00; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800B58B8 {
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
} S_D_800B58B8; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800B5A40 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 2 functions */
} S_D_800B5A40; /* at least 0x1E bytes */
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
typedef struct S_D_80094818 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 5 functions */
} S_D_80094818; /* at least 0x2 bytes */
```

```c
typedef struct S_func_80023E30_arg0 {
    /* 0x00 */ struct S_func_8000E808_arg0 *unk_00; /* 5 functions */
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
} S_func_80023E30_arg0; /* at least 0x1A4 bytes */
```

```c
typedef struct S_func_8004B028_arg0 {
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
    /* 0x20 */ struct S_func_8004B028_arg0_20 *unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_func_8004AFE0_arg0 *unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_func_8004AFE0_arg0 *unk_40; /* 3 functions */
    /* 0x44 */ s8 unk_44; /* 1 function */
    /* 0x45 */ s8 unk_45; /* 2 functions */
    /* 0x46 */ s8 unk_46; /* 1 function */
    /* 0x47 */ u8 unk_47; /* 3 functions */
    /* 0x48 */ struct S_func_8004B028_arg0_48 *unk_48; /* 1 function */
} S_func_8004B028_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_D_800E3DF8 {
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
} S_D_800E3DF8; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800B5C20 {
    /* 0x00 */ struct S_func_80005608_arg0 *unk_00; /* 2 functions */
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
    /* 0x20 */ struct S_D_800B5C20_20 *unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ struct S_D_800B5C20_30 *unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ struct S_D_800B5C20_40 *unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u8 unk_46; /* 2 functions */
    /* 0x47 */ u8 unk_47[0x1];
    /* 0x48 */ struct S_D_800B5C20_48 *unk_48; /* 2 functions */
} S_D_800B5C20; /* at least 0x4C bytes */
```

```c
typedef struct S_D_800B00A0 {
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
} S_D_800B00A0; /* at least 0x15 bytes */
```

```c
typedef struct S_func_800191C0_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x34];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ u8 unk_50[0x6C];
    /* 0xBC */ struct S_func_800191C0_arg0_BC *unk_BC; /* 4 functions */
    /* 0xC0 */ u8 unk_C0[0x38];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 2 functions */
    /* 0x100 */ f32 unk_100; /* 2 functions */
    /* 0x104 */ f32 unk_104; /* 2 functions */
    /* 0x108 */ u8 unk_108[0xE4];
    /* 0x1EC */ s16 unk_1EC; /* 2 functions */
    /* 0x1EE */ s16 unk_1EE; /* 2 functions */
    /* 0x1F0 */ s16 unk_1F0; /* 2 functions */
} S_func_800191C0_arg0; /* at least 0x1F2 bytes */
```

```c
typedef struct S_func_8001DBD4_arg0 {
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
    /* 0x9C */ struct S_func_8001DBD4_arg0_9C *unk_9C; /* 3 functions */
    /* 0xA0 */ u8 unk_A0[0x64];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_func_8001DBD4_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_D_80070214 {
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
} S_D_80070214; /* at least 0x128 bytes */
```

```c
typedef struct S_func_800089B4_arg0 {
    /* 0x00 */ struct S_func_80008628_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_func_800089B4_arg0_18 *unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ struct S_func_800089B4_arg0_18 *unk_18; /* 1 function */
} S_func_800089B4_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_80006CCC_arg0 {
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
} S_func_80006CCC_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_func_8000A9C0_arg0 {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_8000A9C0_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800B0718_0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
} S_D_800B0718_0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800B071C_0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
} S_D_800B071C_0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800B0720_0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
} S_D_800B0720_0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800B0724_0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
} S_D_800B0724_0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800014E8_arg3 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_func_800014E8_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_func_8000EDDC_arg1 {
    /* 0x00 */ struct S_func_8000EDDC_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_8000EDDC_arg1 *unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
} S_func_8000EDDC_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_800ABF84 {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_800ABF84; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8006F0EC {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_D_8006F0EC; /* at least 0x4 bytes */
```

```c
typedef struct S_func_800243A0_arg0 {
    /* 0x00 */ struct S_func_8000E808_arg0 *unk_00; /* 3 functions */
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
    /* 0x84 */ struct S_D_800B5158 *unk_84; /* 1 function */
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
    /* 0x194 */ struct S_func_800243A0_arg0_194 *unk_194; /* 2 functions */
} S_func_800243A0_arg0; /* at least 0x198 bytes */
```

```c
typedef struct S_func_800267FC_arg0 {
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
} S_func_800267FC_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_func_80036418_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_80036418_arg0_28 *unk_28; /* 4 functions */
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
} S_func_80036418_arg0; /* at least 0x9C bytes */
```

```c
typedef struct S__Putfld_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S__Putfld_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S__Putfld_ret *unk_0C; /* 3 functions */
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
} S__Putfld_arg0; /* at least 0x35 bytes */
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
typedef struct S_D_800959A0 {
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
} S_D_800959A0; /* at least 0x3C bytes */
```

```c
typedef struct S_D_8009DC40 {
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
} S_D_8009DC40; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8004AFE0_arg0 {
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
} S_func_8004AFE0_arg0; /* at least 0x1F bytes */
```

```c
typedef struct S_func_8005C218_arg0 {
    /* 0x00 */ struct S_func_8005C218_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_func_8005C218_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_8005C218_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_800049D0_arg0 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_func_800049D0_arg0; /* at least 0x9 bytes */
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
typedef struct S_D_8007032C {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_8007032C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800AC798 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_8000CF4C_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_800AC798; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80009AD0_arg0 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_func_80009AD0_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_800B9C44 {
    /* 0x00 */ struct S_func_800092E0_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800B9C44; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8000980C_arg0 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
} S_func_8000980C_arg0; /* at least 0x8 bytes */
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
typedef struct S_func_8000CF4C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_8000CF4C_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_func_8000CF4C_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_func_8000CF4C_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ struct S_func_8000CF4C_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ struct S_func_8000CF4C_arg0_34 *unk_34; /* 1 function */
} S_func_8000CF4C_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_func_8004BEC0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ struct S_func_8004BEC0_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ struct S_func_8004BEC0_arg0_30 *unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ struct S_func_8004BEC0_arg0_40 *unk_40; /* 1 function */
    /* 0x44 */ s8 unk_44; /* 1 function */
    /* 0x45 */ u8 unk_45[0x3];
    /* 0x48 */ struct S_func_8004BEC0_ret *unk_48; /* 3 functions */
} S_func_8004BEC0_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_D_800ADF20 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_D_800ADF20; /* at least 0x1C bytes */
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
typedef struct S_func_8004BEC0_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x14];
    /* 0x19 */ s8 unk_19; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
} S_func_8004BEC0_ret; /* at least 0x1B bytes */
```

```c
typedef struct S_D_8006E060 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_8006E060; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800AB410 {
    /* 0x00 */ struct S_D_800AB410 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_800AB410 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800AB410; /* at least 0x14 bytes */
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
    /* 0x50 */ struct S_func_8004C850_arg0 *unk_50; /* 2 functions */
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
typedef struct S_func_800092E0_arg0 {
    /* 0x00 */ struct S_func_800092E0_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_func_800092E0_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AB404 {
    /* 0x00 */ struct S_D_800AB410 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_800AB410 *unk_04; /* 1 function */
} S_D_800AB404; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8000FD44_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8000FD44_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_D_800D6330 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_D_800D6330_4 *unk_04; /* 2 functions */
} S_D_800D6330; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800D2C80 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x5];
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_D_800D2C80; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8008E344 {
    /* 0x00 */ struct S_D_8008E344_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x48];
    /* 0x4C */ struct S_D_8008E344_4C *unk_4C; /* 1 function */
} S_D_8008E344; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800E4EE8_0 {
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
} S_D_800E4EE8_0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80025830_arg0 {
    /* 0x00 */ struct S_func_80025830_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_80025830_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_80025830_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_80025830_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80025830_arg0_10 *unk_10; /* 1 function */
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
} S_func_80025830_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_func_80005554_arg0 {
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
    /* 0x1C */ struct S_D_800E3448_0 *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_D_800E4EDC_0 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_func_80002414_ret *unk_24; /* 2 functions */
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
    /* 0x5C */ struct S_func_80002414_ret *unk_5C; /* 1 function */
} S_func_80005554_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_func_8000C960_arg0 {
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
    /* 0x6C */ struct S_func_8000C960_arg0 *unk_6C; /* 1 function */
} S_func_8000C960_arg0; /* at least 0x70 bytes */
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
    /* 0x3C */ struct S_func_8005C218_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_80001788_arg0 {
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
    /* 0x3C */ struct S_func_80001788_arg0_3C *unk_3C; /* 1 function */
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
    /* 0xBC */ struct S_func_80005608_arg0 *unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x38];
    /* 0xF8 */ s32 unk_F8; /* 2 functions */
} S_func_80001788_arg0; /* at least 0xFC bytes */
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
typedef struct S_func_80020B1C_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_func_8000D820_arg0 *unk_04; /* 1 function */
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
} S_func_80020B1C_ret; /* at least 0x30 bytes */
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
typedef struct S_func_8000A1E4_arg0 {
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
} S_func_8000A1E4_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8003C5B0_arg0 {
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
} S_func_8003C5B0_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_func_8001EDC4_arg0 {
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
    /* 0x94 */ struct S_func_8001EDC4_arg0_94 *unk_94; /* 2 functions */
    /* 0x98 */ struct S_func_8001EDC4_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001EDC4_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001EDC4_arg0; /* at least 0xA8 bytes */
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
typedef struct S_func_8000AC80_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_8000AC80_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80011A70_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07[0x15];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_80011B54_arg0 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80011A70_arg1 *unk_38; /* 1 function */
} S_func_80011A70_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_800256F0_arg0 {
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
} S_func_800256F0_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_D_800E4EDC_0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_800E4EDC_0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8009E250 {
    /* 0x00 */ struct S_D_8009E250 *unk_00; /* 2 functions */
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
} S_D_8009E250; /* at least 0x5C bytes */
```

```c
typedef struct S_func_80020E10_arg0 {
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
} S_func_80020E10_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_800014E8_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ struct S_func_800014E8_arg0_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x7C];
    /* 0xBC */ struct S_func_800014E8_arg0_BC *unk_BC; /* 1 function */
} S_func_800014E8_arg0; /* at least 0xC0 bytes */
```

```c
typedef struct S_func_80004608_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
} S_func_80004608_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80058B04_ret {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_func_80058B04_ret; /* at least 0x6 bytes */
```

```c
typedef struct S_func_80034178_arg2 {
    /* 0x00 */ u8 unk_00[0x104];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u16 unk_108; /* 1 function */
    /* 0x10A */ u8 unk_10A[0x2];
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
} S_func_80034178_arg2; /* at least 0x118 bytes */
```

```c
typedef struct S_func_80021D94_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x12C];
    /* 0x160 */ s32 unk_160; /* 1 function */
} S_func_80021D94_arg0; /* at least 0x164 bytes */
```

```c
typedef struct S_func_8000E808_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x34];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_8000E808_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_func_8004C6E8_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x6];
    /* 0x46 */ u8 unk_46; /* 1 function */
} S_func_8004C6E8_arg0; /* at least 0x47 bytes */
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
typedef struct S_func_80008628_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80008628_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_800ABF80 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_func_8000C17C_arg0 *unk_08; /* 1 function */
} S_D_800ABF80; /* at least 0xC bytes */
```

```c
typedef struct S_func_8000C6F0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_func_8000C6F0_arg0_C *unk_0C; /* 1 function */
} S_func_8000C6F0_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8000A64C_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_func_8000A64C_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_D_8006E3B0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_8006E3B0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8006E3BC {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_8006E3BC; /* at least 0xC bytes */
```

```c
typedef struct S_func_80011E80_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_func_80011E80_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80058B04_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ struct S_func_80058B04_ret *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_func_80058B04_arg0; /* at least 0xA bytes */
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
typedef struct S__Putfld_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S__Putfld_ret; /* at least 0x3 bytes */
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
typedef struct S_D_800AF2B0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0xF];
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800AF2B0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8006E564 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_D_8006E564; /* at least 0x3 bytes */
```

```c
typedef struct S_func_800210E8_arg0_194 {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x5C];
    /* 0x9C */ struct S_func_800210E8_arg0 *unk_9C; /* 1 function */
} S_func_800210E8_arg0_194; /* at least 0xA0 bytes */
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
typedef struct S_D_800815C0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x17];
    /* 0x18 */ s8 unk_18; /* 1 function */
} S_D_800815C0; /* at least 0x19 bytes */
```

```c
typedef struct S_D_8008E344_0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_D_8008E344_0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8008E2F4 {
    /* 0x00 */ struct S_D_8008E2F4_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x48];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_D_8008E2F4; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800C0300 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
} S_D_800C0300; /* at least 0x13 bytes */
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
typedef struct S_func_80022988_arg0 {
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
} S_func_80022988_arg0; /* at least 0x1B8 bytes */
```

```c
typedef struct S_func_8001A054_arg1 {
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
} S_func_8001A054_arg1; /* at least 0x11B bytes */
```

```c
typedef struct S_func_800221C4_arg0 {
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
} S_func_800221C4_arg0; /* at least 0x1A4 bytes */
```

```c
typedef struct S_func_80022DC0_arg0 {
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
} S_func_80022DC0_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_func_80023AD0_arg0 {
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
} S_func_80023AD0_arg0; /* at least 0x174 bytes */
```

```c
typedef struct S_func_80022E58_arg0 {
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
} S_func_80022E58_arg0; /* at least 0x16C bytes */
```

```c
typedef struct S_func_80023750_arg0 {
    /* 0x00 */ struct S_func_8000D95C_arg0 *unk_00; /* 1 function */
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
} S_func_80023750_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_func_8003D904_ret {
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
} S_func_8003D904_ret; /* at least 0x114 bytes */
```

```c
typedef struct S_func_80022610_arg0 {
    /* 0x00 */ struct S_func_8000D95C_arg0 *unk_00; /* 1 function */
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
} S_func_80022610_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_func_80023020_arg0 {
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
} S_func_80023020_arg0; /* at least 0x16C bytes */
```

```c
typedef struct S_func_800231E0_arg0 {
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
} S_func_800231E0_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_func_80033AAC_ret {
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
    /* 0x8C */ struct S_D_800E3350 *unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
} S_func_80033AAC_ret; /* at least 0x94 bytes */
```

```c
typedef struct S_D_8006E42C_0 {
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
} S_D_8006E42C_0; /* at least 0x1A bytes */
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
typedef struct S_func_8002D818_arg0 {
    /* 0x00 */ struct S_func_8000E824_arg0 *unk_00; /* 1 function */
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
} S_func_8002D818_arg0; /* at least 0x1A4 bytes */
```

```c
typedef struct S_func_8004BEC0_arg0_20 {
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
} S_func_8004BEC0_arg0_20; /* at least 0x37 bytes */
```

```c
typedef struct S_func_8004B028_arg0_20 {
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
} S_func_8004B028_arg0_20; /* at least 0x37 bytes */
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
typedef struct S_func_800019FC_arg0 {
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
    /* 0x3C */ struct S_func_80005608_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ u16 unk_44; /* 1 function */
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ u16 unk_48; /* 1 function */
} S_func_800019FC_arg0; /* at least 0x4A bytes */
```

```c
typedef struct S_func_80058B4C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80058B04_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_80058B4C_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_80058B4C_arg0_C *unk_0C; /* 1 function */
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
} S_func_80058B4C_arg0; /* at least 0x57 bytes */
```

```c
typedef struct S_func_80036ADC_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_80036ADC_arg0_28 *unk_28; /* 1 function */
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
} S_func_80036ADC_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_8004D414_ret {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_func_800191C0_arg0 *unk_04; /* 1 function */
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
} S_func_8004D414_ret; /* at least 0xC8 bytes */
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
typedef struct S_func_8000071C_arg0 {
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
} S_func_8000071C_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8000A020_arg0 {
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
} S_func_8000A020_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8000A0B4_arg0 {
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
} S_func_8000A0B4_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8000A7A0_arg1 {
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
} S_func_8000A7A0_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80019784_arg0 {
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
} S_func_80019784_arg0; /* at least 0x15 bytes */
```

```c
typedef struct S_func_8002AA50_arg0 {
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
} S_func_8002AA50_arg0; /* at least 0xD6 bytes */
```

```c
typedef struct S_func_800348E0_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_800348E0_arg0_28 *unk_28; /* 1 function */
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
} S_func_800348E0_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_func_8003735C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_8003735C_arg0_28 *unk_28; /* 1 function */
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
} S_func_8003735C_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_800375F4_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_800375F4_arg0_28 *unk_28; /* 1 function */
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
} S_func_800375F4_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80037888_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_80037888_arg0_28 *unk_28; /* 1 function */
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
} S_func_80037888_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80037B40_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_80037B40_arg0_28 *unk_28; /* 1 function */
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
} S_func_80037B40_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80037DF4_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_80037DF4_arg0_28 *unk_28; /* 1 function */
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
} S_func_80037DF4_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_8003808C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_8003808C_arg0_28 *unk_28; /* 1 function */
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
} S_func_8003808C_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80038320_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_80038320_arg0_28 *unk_28; /* 1 function */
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
} S_func_80038320_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_800385D4_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_800385D4_arg0_28 *unk_28; /* 1 function */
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
} S_func_800385D4_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80058678_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_func_80058678_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_80058678_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80058678_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80058678_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
    /* 0x20 */ u8 unk_20; /* 1 function */
} S_func_80058678_arg0; /* at least 0x21 bytes */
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
typedef struct S_func_8002806C_arg0 {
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
} S_func_8002806C_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_func_8002E4CC_arg0 {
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
} S_func_8002E4CC_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_func_800367B0_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_800367B0_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x1C];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_func_800367B0_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80036E34_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_80036E34_arg0_28 *unk_28; /* 1 function */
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
} S_func_80036E34_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_800370B4_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_800370B4_arg0_28 *unk_28; /* 1 function */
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
} S_func_800370B4_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_8004BEC0_arg0_30 {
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
} S_func_8004BEC0_arg0_30; /* at least 0x1F bytes */
```

```c
typedef struct S_func_8004BEC0_arg0_40 {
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
} S_func_8004BEC0_arg0_40; /* at least 0x1F bytes */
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
    /* 0x20 */ struct S_type6482 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type6481 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80001BC4_arg0 {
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
} S_func_80001BC4_arg0; /* at least 0x11 bytes */
```

```c
typedef struct S_func_80008D1C_arg1 {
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
} S_func_80008D1C_arg1; /* at least 0xA bytes */
```

```c
typedef struct S_func_8002DDF8_arg0 {
    /* 0x00 */ struct S_func_8000E824_arg0 *unk_00; /* 1 function */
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
} S_func_8002DDF8_arg0; /* at least 0x198 bytes */
```

```c
typedef struct S_func_8003695C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_8003695C_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x1C];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_func_8003695C_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_func_800464C8_arg0 {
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
} S_func_800464C8_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_type5760 {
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
} S_type5760; /* at least 0x11 bytes */
```

```c
typedef struct S_func_800021F8_arg2 {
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
} S_func_800021F8_arg2; /* at least 0x16 bytes */
```

```c
typedef struct S_func_800049D0_arg2 {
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
} S_func_800049D0_arg2; /* at least 0xB bytes */
```

```c
typedef struct S_func_8001E5CC_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_8000D92C_arg0 *unk_04; /* 1 function */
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
} S_func_8001E5CC_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_func_8001FA6C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x48];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ struct S_func_8001FA6C_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001FA6C_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001FA6C_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001FA6C_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001FBB0_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x48];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ struct S_func_8001FBB0_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001FBB0_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001FBB0_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001FBB0_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001FCF4_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x48];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ struct S_func_8001FCF4_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001FCF4_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001FCF4_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001FCF4_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001FE38_arg0 {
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
} S_func_8001FE38_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_func_80020748_arg0 {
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
} S_func_80020748_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_func_80021DC8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80021DC8_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_80021DC8_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_80021DC8_arg0_C *unk_0C; /* 1 function */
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
} S_func_80021DC8_arg0; /* at least 0x192 bytes */
```

```c
typedef struct S_func_8002E240_arg0 {
    /* 0x00 */ struct S_func_8002E240_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_8002E240_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8002E240_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_8002E240_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8002E240_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xE8];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x24];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ s8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
} S_func_8002E240_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_func_8003CBB4_arg0 {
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
} S_func_8003CBB4_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_func_8004BEC0_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ struct S_func_8004BEC0_arg1_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ struct S_func_8004BEC0_arg1_30 *unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ struct S_func_8004BEC0_arg1_40 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44; /* 1 function */
    /* 0x45 */ u8 unk_45[0x3];
    /* 0x48 */ struct S_func_8004BEC0_arg1_48 *unk_48; /* 1 function */
} S_func_8004BEC0_arg1; /* at least 0x4C bytes */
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
typedef struct S_D_800B9F90 {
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
} S_D_800B9F90; /* at least 0x57 bytes */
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
typedef struct S_D_8009DAB0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_8009DAB0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800E3448_0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s8 at 0xD; also s8 at 0xE */
} S_D_800E3448_0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800A2D00 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8000AC80_arg0 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_func_8000AC80_arg0 *unk_18; /* 1 function */
} S_D_800A2D00; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8000A294_arg0 {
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
} S_func_8000A294_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8000A3CC_arg0 {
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
} S_func_8000A3CC_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8000A514_arg0 {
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
} S_func_8000A514_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_8000DA50_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ struct S_func_8000DA50_arg0_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x60];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8000DA50_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8000DA50_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also u16 at 0x6; also u8 at 0x7 */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
} S_func_8000DA50_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8001EF0C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_func_8001EF0C_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001EF0C_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001EF0C_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001EF0C_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001F054_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_func_8001F054_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001F054_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001F054_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001F054_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001F1CC_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_func_8001F1CC_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001F1CC_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001F1CC_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001F1CC_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001F304_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_func_8001F304_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001F304_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001F304_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001F304_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001F6B4_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_func_8001F6B4_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001F6B4_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001F6B4_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001F6B4_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001F7FC_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_func_8001F7FC_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001F7FC_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001F7FC_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001F7FC_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001F934_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6C];
    /* 0x94 */ struct S_func_8001F934_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_func_8001F934_arg0_94 *unk_98; /* 1 function */
    /* 0x9C */ struct S_func_8001F934_arg0_94 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_func_8001F934_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_80022138_arg0 {
    /* 0x00 */ struct S_func_80022138_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80022138_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_80022138_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1C];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xB8];
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x37];
    /* 0x124 */ s8 unk_124; /* 1 function */
} S_func_80022138_arg0; /* at least 0x125 bytes */
```

```c
typedef struct S_func_8002A668_arg0 {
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
} S_func_8002A668_arg0; /* at least 0xD6 bytes */
```

```c
typedef struct S_func_8002A870_arg0 {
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
} S_func_8002A870_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_func_8002A944_arg0 {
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
} S_func_8002A944_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_func_8002AC64_arg0 {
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
} S_func_8002AC64_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_func_8002D2B0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8002D2B0_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x64];
    /* 0x78 */ u16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x86];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_func_8002D2B0_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_func_8003C724_arg0 {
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
    /* 0xF0 */ struct S_func_8004C6E8_arg0 *unk_F0; /* 1 function */
} S_func_8003C724_arg0; /* at least 0xF4 bytes */
```

```c
typedef struct S_D_8007EB70 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ u16 unk_4E; /* 1 function */
} S_D_8007EB70; /* at least 0x50 bytes */
```

```c
typedef struct S_D_80070228 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xF4];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_D_80070228; /* at least 0x114 bytes */
```

```c
typedef struct S_func_8005809C_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ struct S_func_8005809C_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8005809C_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
} S_func_8005809C_arg0; /* at least 0x15 bytes */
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
typedef struct S_D_8006E038 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8000391C_arg0 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_8006E038; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8000EBE4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_8000EBE4_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_func_80021F48_arg0 {
    /* 0x00 */ struct S_func_80021F48_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80021F48_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_80021F48_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_80021F48_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80021F48_ret *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xD8];
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x37];
    /* 0x124 */ s8 unk_124; /* 1 function */
} S_func_80021F48_arg0; /* at least 0x125 bytes */
```

```c
typedef struct S_func_80027AFC_arg0 {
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
} S_func_80027AFC_arg0; /* at least 0x1A0 bytes */
```

```c
typedef struct S_func_8002B93C_arg0 {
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
} S_func_8002B93C_arg0; /* at least 0x104 bytes */
```

```c
typedef struct S_func_8002CB9C_arg0 {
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
} S_func_8002CB9C_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_func_8003C4C0_arg0 {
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
} S_func_8003C4C0_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_func_8004B028_arg0_48 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x14];
    /* 0x19 */ s8 unk_19; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
} S_func_8004B028_arg0_48; /* at least 0x1B bytes */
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
typedef struct S_type6482 {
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
} S_type6482; /* at least 0x30 bytes */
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
typedef struct S_func_8000A9C0_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_8000A9C0_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800AC8B8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_D_800ACBA0_0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_D_800ACBA0_0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_800AC8B8; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8001027C_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
} S_func_8001027C_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800204D8_arg0 {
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
} S_func_800204D8_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_800282E8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xD0];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x45];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
} S_func_800282E8_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_type3157 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_func_800210E8_arg0 *unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
} S_type3157; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3162 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_func_800210E8_arg0 *unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
} S_type3162; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3168 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x3C];
    /* 0x9C */ struct S_func_8002D130_arg0 *unk_9C; /* 1 function */
} S_type3168; /* at least 0xA0 bytes */
```

```c
typedef struct S_func_800364FC_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_func_800364FC_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x18];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
} S_func_800364FC_arg0; /* at least 0x7C bytes */
```

```c
typedef struct S_func_8003BEEC_arg0 {
    /* 0x00 */ u8 unk_00[0xB4];
    /* 0xB4 */ struct S_func_8000FD44_arg0 *unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
} S_func_8003BEEC_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_func_8003BF40_arg0 {
    /* 0x00 */ u8 unk_00[0xB4];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x4];
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function; also u16 at 0xC6 */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
} S_func_8003BF40_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_func_8003C05C_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xCC];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_func_8003C05C_arg0_F0 *unk_F0; /* 1 function */
} S_func_8003C05C_arg0; /* at least 0xF4 bytes */
```

```c
typedef struct S_func_8003C244_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x40];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x88];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_func_8004C6E8_arg0 *unk_F0; /* 1 function */
} S_func_8003C244_arg0; /* at least 0xF4 bytes */
```

```c
typedef struct S_func_8003C8E8_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xB8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x10];
    /* 0xF0 */ struct S_func_8003C8E8_arg0_F0 *unk_F0; /* 1 function */
} S_func_8003C8E8_arg0; /* at least 0xF4 bytes */
```

```c
typedef struct S_func_8003CE14_arg0 {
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
} S_func_8003CE14_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_func_8003F088_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_func_8003F088_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800BFCE8 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s8 at 0x1; also s8 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800BFCE8; /* at least 0x10 bytes */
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
typedef struct S_func_80062D50_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_func_80062D50_arg0; /* at least 0x30 bytes */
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
typedef struct S_func_800651A0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_func_800651A0_arg0; /* at least 0x14 bytes */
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
typedef struct S_func_800055AC_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x9];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_func_800055AC_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_func_8000D98C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_8000D98C_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_8001131C_arg1 {
    /* 0x00 */ struct S_func_800112C8_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function; also s8 at 0x9 */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8001131C_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80011B54_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
} S_func_80011B54_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_8001E25C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0x2];
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x30];
    /* 0x6C */ struct S_func_8001E25C_arg0_6C *unk_6C; /* 1 function */
} S_func_8001E25C_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_func_8001E3EC_arg0 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x20];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_func_8001E3EC_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_func_8002200C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xB8];
    /* 0xEC */ s8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x37];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125[0x6C];
    /* 0x191 */ u8 unk_191; /* 1 function */
} S_func_8002200C_arg0; /* at least 0x192 bytes */
```

```c
typedef struct S_func_80027BFC_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x84];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x99];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x64];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_func_80027BFC_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_func_80027CB4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xD8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x45];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x64];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_func_80027CB4_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_func_80027D44_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xD8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x45];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x64];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_func_80027D44_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_func_80027DD4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x134];
    /* 0x144 */ u8 unk_144; /* 1 function */
} S_func_80027DD4_arg0; /* at least 0x145 bytes */
```

```c
typedef struct S_func_80027EF4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x121];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x60];
    /* 0x190 */ u8 unk_190; /* 1 function */
} S_func_80027EF4_arg0; /* at least 0x191 bytes */
```

```c
typedef struct S_func_80028248_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xD8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x41];
    /* 0x125 */ u8 unk_125; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s32 unk_128; /* 1 function */
} S_func_80028248_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_func_8002C4D8_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x46];
    /* 0x76 */ u16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x88];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x28];
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_func_8002C4D8_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_func_8002E418_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x7E];
    /* 0x82 */ u8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x71];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x24];
    /* 0x124 */ s8 unk_124; /* 1 function */
} S_func_8002E418_arg0; /* at least 0x125 bytes */
```

```c
typedef struct S_func_8002E7A0_arg0 {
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
} S_func_8002E7A0_arg0; /* at least 0x16C bytes */
```

```c
typedef struct S_func_800333E0_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ struct S_func_8000FD44_arg0 *unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_func_800333E0_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_func_80036610_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
} S_func_80036610_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_func_800366B0_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x2B];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
} S_func_800366B0_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_type4974 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_type4974; /* at least 0xC bytes */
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
typedef struct S_D_800E32B8 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_D_800E32B8; /* at least 0xA bytes */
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
typedef struct S_type6034 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type6034; /* at least 0x10 bytes */
```

```c
typedef struct S_type6046 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type6046; /* at least 0x14 bytes */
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
typedef struct S_D_800BFF40 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800BFF40; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80000EE4_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_func_80000EE4_arg1; /* at least 0x4 bytes */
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
typedef struct S_func_80005594_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
} S_func_80005594_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_func_80009028_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_func_80009028_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_func_8000E128_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_8000E128_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_8000E5C8_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_func_8000E5C8_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8000E5C8_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_8000E5C8_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80011614_arg0 {
    /* 0x00 */ struct S_func_80011A70_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_func_80011614_arg0; /* at least 0xA bytes */
```

```c
typedef struct S_func_80011C00_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_func_80011C00_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80028768_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xEC];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x40];
    /* 0x15C */ s32 unk_15C; /* 1 function */
} S_func_80028768_arg0; /* at least 0x160 bytes */
```

```c
typedef struct S_type3101 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_func_800210E8_arg0 *unk_9C; /* 1 function */
} S_type3101; /* at least 0xA0 bytes */
```

```c
typedef struct S_type3106 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_func_800210E8_arg0 *unk_9C; /* 1 function */
} S_type3106; /* at least 0xA0 bytes */
```

```c
typedef struct S_type3113 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_func_800210E8_arg0 *unk_9C; /* 1 function */
} S_type3113; /* at least 0xA0 bytes */
```

```c
typedef struct S_type3119 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_func_800256F0_arg0 *unk_9C; /* 1 function */
} S_type3119; /* at least 0xA0 bytes */
```

```c
typedef struct S_func_8002D130_arg0 {
    /* 0x00 */ u8 unk_00[0x100];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
} S_func_8002D130_arg0; /* at least 0x114 bytes */
```

```c
typedef struct S_func_80031DB0_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_func_80031DB0_arg0; /* at least 0x4 bytes */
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
typedef struct S_func_80033508_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x66];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x2];
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ u8 unk_70[0xC];
    /* 0x7C */ struct S_func_80033508_arg0_7C *unk_7C; /* 1 function */
} S_func_80033508_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_func_80033664_arg0 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x18];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x2];
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ u8 unk_70[0xC];
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_func_80033664_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_func_8003408C_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_func_8003408C_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8003CCCC_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xF4];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_func_8003CCCC_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_func_8003CD24_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0xD];
    /* 0x61 */ u8 unk_61; /* 1 function */
    /* 0x62 */ u8 unk_62[0x36];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x68];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_func_8003CD24_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_func_8003D038_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2C];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_8003D038_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8003D3D4_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2C];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_8003D3D4_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8003F8D4_arg1 {
    /* 0x00 */ u8 unk_00[0x104];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
} S_func_8003F8D4_arg1; /* at least 0x118 bytes */
```

```c
typedef struct S_D_800B5158_4C {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x90];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
} S_D_800B5158_4C; /* at least 0xA4 bytes */
```

```c
typedef struct S_jtbl_8009AAF8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_D_800E5EA8 *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ struct S_func_8001DBD4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_func_80020E10_arg0 *unk_1C; /* 1 function */
} S_jtbl_8009AAF8; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80045FE4_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x18];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x3E];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87; /* 1 function */
} S_func_80045FE4_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_type4676 {
    /* 0x00 */ u8 unk_00[0x58];
    /* 0x58 */ u8 unk_58; /* 1 function */
    /* 0x59 */ u8 unk_59[0x3];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x26];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87; /* 1 function */
} S_type4676; /* at least 0x88 bytes */
```

```c
typedef struct S_type4741 {
    /* 0x00 */ u8 unk_00[0x58];
    /* 0x58 */ u8 unk_58; /* 1 function */
    /* 0x59 */ u8 unk_59[0x3];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x26];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87; /* 1 function */
} S_type4741; /* at least 0x88 bytes */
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
typedef struct S_D_800E4018 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800E4018; /* at least 0x10 bytes */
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
typedef struct S_func_80058658_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_func_80058658_arg0; /* at least 0x5 bytes */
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
typedef struct S_func_80059CA0_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_80059CA0_arg1; /* at least 0x28 bytes */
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
typedef struct S_type6041 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type6041; /* at least 0x10 bytes */
```

```c
typedef struct S_type6053 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type6053; /* at least 0x10 bytes */
```

```c
typedef struct S_type6058 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type6058; /* at least 0x10 bytes */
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
typedef struct S_type6671 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type6671; /* at least 0x10 bytes */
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
typedef struct S_func_80068E20_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s16 unk_01; /* 1 function */
    /* 0x03 */ s32 unk_03; /* 1 function; also s8 at 0x5 */
} S_func_80068E20_arg0; /* at least 0x7 bytes */
```

```c
typedef struct S_func_80001434_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80001434_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_800014E8_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_800014E8_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_800016A8_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_800016A8_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80001718_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_80001718_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_func_8000391C_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_func_8000391C_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80004BA4_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_80004BA4_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800A2C00 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_800A2C00; /* at least 0xC bytes */
```

```c
typedef struct S_func_800085C0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_800085C0_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80009AB8_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80009AB8_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80009AD0_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80009AD0_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80009B04_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80009B04_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80009B04_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80009B04_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80009BAC_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80009BAC_arg0; /* at least 0xC bytes */
```
