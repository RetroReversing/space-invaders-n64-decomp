#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_800049F4 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016A04 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092D24 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E6B4 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027693C in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F6A4 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 envelope; u32 keymap; u32 wavetable; u8 pad[2]; u8 flags; u8 padf; } PR_BankSound;
extern void _bnkfPatchWaveTable(u32, u32, u32);
/* Relocates one sound's envelope, keymap and wavetable pointers by the bank base, once, then patches its wavetable. */ void _bnkfPatchSound(PR_BankSound *sound,u32 bankBase,u32 waveBase) { if (!sound->flags) { sound->flags=1; sound->envelope+=bankBase; sound->keymap+=bankBase; sound->wavetable+=bankBase; _bnkfPatchWaveTable(sound->wavetable,bankBase,waveBase); } }

