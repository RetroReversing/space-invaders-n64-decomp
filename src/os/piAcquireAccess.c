#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80069A44 in South Park Rally (matched), with its names changed by decompdecomp */
/* identical to func_800987B4 in SHADOWGATE64 (matched), with its names changed by decompdecomp */
/* identical to func_800805E4 in SNOWBOARD KIDS2 (matched), with its names changed by decompdecomp */
/* identical to func_80069BD4 in MAGICAL TETRIS (matched), with its names changed by decompdecomp */
/* identical to func_802859FC in SCARS (matched), with its names changed by decompdecomp */
/* identical to func_8000E214 in RIDGE RACER 64 (matched), with its names changed by decompdecomp */
/* identical to func_8000E094 in ROCKETROBOTONWHEELS (matched), with its names changed by decompdecomp */
/* identical to func_800A1EE4 in Ready to Rumble (matched), with its names changed by decompdecomp */
/* identical to func_80096074 in ROAD RASH 64 (matched), with its names changed by decompdecomp */
/* identical to func_8000CFB4 in Resident Evil II (matched), with its names changed by decompdecomp */
/* identical to func_8008C964 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_8013E20C in Re-Volt (matched), with its names changed by decompdecomp */
/* identical to func_80020584 in Mia Hamm Soccer 64 (matched), with its names changed by decompdecomp */
/* identical to func_8000BAE4 in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to func_8009BCB4 in RAZOR FREESTYLE (matched), with its names changed by decompdecomp */
/* identical to func_8005C874 in QUAKE II (matched), with its names changed by decompdecomp */
/* identical to func_8007DBC4 in PPG CHEMICAL X (matched), with its names changed by decompdecomp */
/* identical to func_800B5B04 in MS. PAC-MAN MM (matched), with its names changed by decompdecomp */
/* identical to func_80093354 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8005ABB4 in POLARISSNOCROSS (matched), with its names changed by decompdecomp */
/* identical to func_8008BDC4 in NAMCOMUSEUM64 (matched), with its names changed by decompdecomp */
/* identical to func_8003D594 in NASCAR 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8003A6B4 in NASCAR 99 (matched), with its names changed by decompdecomp */
/* identical to func_8008C474 in NBA Courtside 2 (matched), with its names changed by decompdecomp */
/* identical to func_8001A154 in NBA IN THE ZONE 2000 (matched), with its names changed by decompdecomp */
/* identical to func_800947C4 in OgreBattle64 (matched), with its names changed by decompdecomp */
/* identical to func_80006D44 in NBA Live 99 (matched), with its names changed by decompdecomp */
/* identical to func_80099604 in NUCLEARSTRIKE64 (matched), with its names changed by decompdecomp */
/* identical to func_8008E074 in NIGHTMARE CREATURES (matched), with its names changed by decompdecomp */
/* identical to func_800886F4 (matched), with its names changed by decompdecomp */
/* identical to func_80104A54 in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to func_80114434 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80115304 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80097AF4 in O.D.T (matched), with its names changed by decompdecomp */
/* identical to func_800207F4 in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_800813E4 in monopoly (matched), with its names changed by decompdecomp */
/* identical to func_8004A954 in Top Gear Overdrive (matched), with its names changed by decompdecomp */
/* identical to func_8005194C_program_80000400 in Madden NFL 2002 (matched), with its names changed by decompdecomp */
/* identical to func_8009A214 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8012C604 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* identical to func_80121EBC in South Park: Chef's L (matched), with its names changed by decompdecomp */
/* identical to func_800169E4 in LEGORacers (matched), with its names changed by decompdecomp */
/* identical to func_8005E464 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to __osPiGetAccess in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 __osPiAccessQueueEnabled;
extern M2C_UNK piAccessMsgBuf;
extern M2C_UNK __osPiAccessQueue;

/* Takes the PI access lock: on first use creates the access queue and posts one message so the first receive below succeeds. */ /* Takes the PI access lock: on first use creates the access queue and posts one message so the first receive below succeeds. */ void piAcquireAccess(void) {
    M2C_UNK msg;

    if (__osPiAccessQueueEnabled == 0) {
        __osPiAccessQueueEnabled = 1;
        osCreateMesgQueue(&__osPiAccessQueue, &piAccessMsgBuf, 1);
        osSendMesg(&__osPiAccessQueue, 0, 0);
    }
    osRecvMesg(&__osPiAccessQueue, &msg, 1);
}

