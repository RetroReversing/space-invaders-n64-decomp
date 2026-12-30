#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_800232A0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015D80 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092770 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in POLARISSNOCROSS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039930 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067E00 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800338B0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005FA30 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DAC0 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B4F0 in NAMCOMUSEUM64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087A20 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CD80 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7420 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F970 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802841A8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078DC0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E500 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C670 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE380 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004F160 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A970 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E360 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BD10 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020800 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022140 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800223A0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
typedef struct { int status; OSMesgQueue *queue; int channel; } OSPfs;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
typedef struct {
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 addrh;
      u8 addrl;
      u8 data[32];
      u8 datacrc;
} __OSContRamReadFormat;

extern u8 __osContLastCmd;
extern s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
extern s32 __osSiRawStartDma(s32, void *);
void __osPiGetAccess(void);
void releasePiAccess(void);
static OSPifRam __MotorDataBuf[4] __attribute__((aligned(8)));

/* Runs one rumble-pak command on the channel's 32-byte block. flag is the fill byte:
   0 switches the motor off (expects CRC 0), anything else switches it on (expects CRC
   0xEB). Returns 0 on success, 4 if the CRC is wrong, 5 if no pak is plugged in. */
/* Sends one rumble-pak command over the channel's 32-byte block, turning the motor on (fillByte 0xEB CRC) or off (fillByte 0). */ /* Runs one rumble-pak command on the channel's 32-byte block, switching the motor on or off. */ s32 __osMotorAccess(OSPfs *controller, s32 fillByte) {
    int byteIdx;
    s32 result;
    u8 *blockData = (u8 *)&__MotorDataBuf[controller->channel];

    if (!(controller->status & 0x8)) {
        return 5;
    }

    __osPiGetAccess();
    __MotorDataBuf[controller->channel].pifstatus = 1;
    blockData += controller->channel;

    for (byteIdx = 0; byteIdx < 32; byteIdx++) {
        ((__OSContRamReadFormat *)blockData)->data[byteIdx] = fillByte;
    }

    __osContLastCmd = 0xfe;
    __osSiRawStartDma(1, &__MotorDataBuf[controller->channel]);
    osRecvMesg(controller->queue, 0, 1);
    result = __osSiRawStartDma(0, &__MotorDataBuf[controller->channel]);
    osRecvMesg(controller->queue, 0, 1);

    result = ((__OSContRamReadFormat *)blockData)->rxsize & 0xC0;
    if (!result) {
        if (!fillByte) {
            if (((__OSContRamReadFormat *)blockData)->datacrc != 0) {
                result = 0x4;
            }
        } else {
            if (((__OSContRamReadFormat *)blockData)->datacrc != 0xEB) {
                result = 0x4;
            }
        }
    }

    releasePiAccess();

    return result;
}

