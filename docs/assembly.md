# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 3: `func_800599B0`, `func_80061ED0`, `func_800626AC` |
| a leaf function that starts in $t3 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 2: `func_80059BE0`, `func_80059CA0` |
| clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | 2: `func_800695A0`, `func_80069730` |
| uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 1: `func_800599E0` |
| a leaf function that starts in $t0 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 1: `func_80059B60` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8006245C` |
| Exact signature of the low-word-first 64-bit multiply assembly helper. | 1: `mul64_low_first` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x800599B0` | `func_800599B0` | 16 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800599E0` | `func_800599E0` | 144 bytes | uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x80059B60` | `func_80059B60` | 48 bytes | a leaf function that starts in $t0 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80059BE0` | `func_80059BE0` | 180 bytes | a leaf function that starts in $t3 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80059CA0` | `func_80059CA0` | 152 bytes | a leaf function that starts in $t3 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80061ED0` | `func_80061ED0` | 1,420 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8006245C` | `func_8006245C` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x800626AC` | `func_800626AC` | 392 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800693A4` | `mul64_low_first` | 52 bytes | Exact signature of the low-word-first 64-bit multiply assembly helper. | Its instructions or the project's files |
| `0x800695A0` | `func_800695A0` | 356 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80069730` | `func_80069730` | 64 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
