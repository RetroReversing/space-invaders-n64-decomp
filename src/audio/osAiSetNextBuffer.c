#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80036600 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016750 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027130 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800308E0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061680 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B9C0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055EA0 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087BA0 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087810 in NAMCOMUSEUM64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800774A0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099B00 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095980 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E400 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800042D0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072000 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800916A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004AE90 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3BE0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016C70 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033640 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osAiSetNextBuffer in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A720 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091390 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800032C0 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003CA50 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A00D0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine-generated by m2c: a starting point, not a match */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osAiDeviceBusy();                                /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern u8 aiBufferHalf;
extern s32 D_A4500000;

/* Queues the next audio DMA buffer on the AI registers, alternating between the two halves of the double buffer; returns -1 if the AI is busy. */ s32 osAiSetNextBuffer(s32 buffer, s32 length) {
    s32 addr;

    if (__osAiDeviceBusy() == 0) {
        addr = buffer;
        if (aiBufferHalf != 0) {
            addr -= 0x2000;
        }
        if (!((buffer + length) & 0x1FFF)) {
            aiBufferHalf = 1;
        } else {
            aiBufferHalf = 0;
        }
        *(volatile s32 *)0xA4500000 = osVirtualToPhysical(addr);
        *(volatile s32 *)0xA4500004 = length;
        return 0;
    }
    return -1;
}

