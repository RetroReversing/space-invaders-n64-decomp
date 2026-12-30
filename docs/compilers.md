# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1,518: `func_80000450`, [storeCameraYaw](../src/gfx/storeCameraYaw.c "[[storeCameraYaw]]"), [setScreenSize](../src/gfx/setScreenSize.c "[[setScreenSize]]"), [setClipPlanes](../src/gfx/setClipPlanes.c "[[setClipPlanes]]"), [setViewMatrix](../src/gfx/setViewMatrix.c "[[setViewMatrix]]"), … | 1,414 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 10: [initScreenDefaults](../src/gfx/initScreenDefaults.c "[[initScreenDefaults]]"), [drawRecordByKind](../src/gfx/drawRecordByKind.c "[[drawRecordByKind]]"), [stageToAlienGridType](../src/entities/aliens/stageToAlienGridType.c "[[stageToAlienGridType]]"), [parseDecimalString](../src/libc/parseDecimalString.c "[[parseDecimalString]]"), [swapRecords](../src/libc/swapRecords.c "[[swapRecords]]"), … | 10 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O3 -funsigned-char` | 4: [alFxNew](../src/audio/alFxNew.c "[[alFxNew]]"), [formatPrintfConversion](../src/libc/formatPrintfConversion.c "[[formatPrintfConversion]]"), [printfFormatInteger](../src/libc/printfFormatInteger.c "[[printfFormatInteger]]"), [\_Genld](../src/libc/_Genld.c "[[_Genld]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 3: [setSoundSourceVolume](../src/audio/setSoundSourceVolume.c "[[setSoundSourceVolume]]"), [piAcquireAccess](../src/os/piAcquireAccess.c "[[piAcquireAccess]]"), [\_\_osPiGetAccess](../src/os/__osPiGetAccess.c "[[__osPiGetAccess]]") | 3 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 2: [countActiveObjs](../src/entities/countActiveObjs.c "[[countActiveObjs]]"), [nuScEventBroadcast](../src/os/nuScEventBroadcast.c "[[nuScEventBroadcast]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O0` | 1: [setupVoice](../src/audio/setupVoice.c "[[setupVoice]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| GCC 2.8.1 + SN ASN64 2.56 -G0 | $gp-relative |
| KMC GCC 2.7.2 -G0 | $gp-relative |
