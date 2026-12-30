# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 3: `func_800599B0`, `exceptionVectorHandler`, `__osDispatchThread` |
| a leaf function that starts in $t3 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 2: `func_80059BE0`, `expandMtx34` |
| clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | 2: `func_800695A0`, `func_80069730` |
| you set it aside: agent proposal (manual-4b8944f062c04c3d), applied by manual-4b8944f062c04c3d: Hand-written MIPS assembly: round.w.s $fv0, $fa0; nop; mfc1 $v0, $fv0; nop; jr $ra; nop (adjacent to set-aside func_800599B0 mfc0 $v0, $1; nop; jr $ra; nop). KMC GCC 2.7.2 emits cvt.w.s, not round.w.s, and fills delay slots rather than leaving three nops. | 1: `func_800599C0` |
| uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 1: `func_800599E0` |
| a leaf function that starts in $t0 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 1: `func_80059B60` |
| you set it aside: agent proposal (manual-f916e011f3764e26), applied by manual-f916e011f3764e26: Hand-written MIPS assembly 4x4 float matrix multiply in the contiguous math asm block 0x800599B0..0x8005A18F alongside func_800599E0, func_80059B60, func_80059BE0, expandMtx34, and func_8005A0F0. Uses exact hand-scheduled 11-instruction dot-product blocks (lwc1 $ft4/$ft5, mul.s $ft2, lwc1 $fs0, mul.s $ft3, lwc1 $fs1, add.s $ft2, mul.s $fa0, add.s $ft2, mul.s $fa1, add.s $fs2..$fs5), saves only $fs0..$fs5 via sdc1 at 0x18..0x40($sp) with frame -0x48, interleaves the next row lwc1 $fv0..$ft1 before mfc1 $t0..$v1 from $fs2..$fs5 to hide add.s latency, keeps row 3 in $fs2..$fs5, and issues all 12 sw + 4 swc1 stores at the end. No compiler (KMC 2.7.2 -O1/-O2/-O3/-mfp32/-mfp64, SN 2.7.2 0001/0004, IDO 5.3/7.1) emits this pattern. | 1: `func_80059D40` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8006245C` |
| Exact signature of the low-word-first 64-bit multiply assembly helper. | 1: `mul64_low_first` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x800599B0` | `func_800599B0` | 16 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800599C0` | `func_800599C0` | 24 bytes | you set it aside: agent proposal (manual-4b8944f062c04c3d), applied by manual-4b8944f062c04c3d: Hand-written MIPS assembly: round.w.s $fv0, $fa0; nop; mfc1 $v0, $fv0; nop; jr $ra; nop (adjacent to set-aside func_800599B0 mfc0 $v0, $1; nop; jr $ra; nop). KMC GCC 2.7.2 emits cvt.w.s, not round.w.s, and fills delay slots rather than leaving three nops. | Agents agreed |
| `0x800599E0` | `func_800599E0` | 144 bytes | uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x80059B60` | `func_80059B60` | 48 bytes | a leaf function that starts in $t0 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80059BE0` | `func_80059BE0` | 180 bytes | a leaf function that starts in $t3 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80059CA0` | `expandMtx34` | 152 bytes | a leaf function that starts in $t3 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80059D40` | `func_80059D40` | 940 bytes | you set it aside: agent proposal (manual-f916e011f3764e26), applied by manual-f916e011f3764e26: Hand-written MIPS assembly 4x4 float matrix multiply in the contiguous math asm block 0x800599B0..0x8005A18F alongside func_800599E0, func_80059B60, func_80059BE0, expandMtx34, and func_8005A0F0. Uses exact hand-scheduled 11-instruction dot-product blocks (lwc1 $ft4/$ft5, mul.s $ft2, lwc1 $fs0, mul.s $ft3, lwc1 $fs1, add.s $ft2, mul.s $fa0, add.s $ft2, mul.s $fa1, add.s $fs2..$fs5), saves only $fs0..$fs5 via sdc1 at 0x18..0x40($sp) with frame -0x48, interleaves the next row lwc1 $fv0..$ft1 before mfc1 $t0..$v1 from $fs2..$fs5 to hide add.s latency, keeps row 3 in $fs2..$fs5, and issues all 12 sw + 4 swc1 stores at the end. No compiler (KMC 2.7.2 -O1/-O2/-O3/-mfp32/-mfp64, SN 2.7.2 0001/0004, IDO 5.3/7.1) emits this pattern. | Agents agreed |
| `0x80061ED0` | `exceptionVectorHandler` | 1,420 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8006245C` | `func_8006245C` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x800626AC` | `__osDispatchThread` | 392 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800693A4` | `mul64_low_first` | 52 bytes | Exact signature of the low-word-first 64-bit multiply assembly helper. | Its instructions or the project's files |
| `0x800695A0` | `func_800695A0` | 356 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80069730` | `func_80069730` | 64 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
