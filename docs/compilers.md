# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1,520: `func_80000450`, `func_800005D4`, `func_800005FC`, `func_80000644`, `func_8000071C`, … | 766 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 10: `func_80000590`, `func_8000E750`, `func_800174AC`, `func_80068D7C`, [swapRecords](../progress/src/swapRecords.c "[[swapRecords]]"), … | 10 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O3 -funsigned-char` | 4: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]"), `_Putfld`, `_Litob`, [\_Genld](../progress/src/_Genld.c "[[_Genld]]") | 4 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 2: `func_80004990`, [nuScEventBroadcast](../progress/src/nuScEventBroadcast.c "[[nuScEventBroadcast]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 2: `func_8005ABE4`, `func_8005DBF4` | 2 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| GCC 2.8.1 + SN ASN64 2.56 -G0 | $gp-relative |
| KMC GCC 2.7.2 -G0 | $gp-relative |
