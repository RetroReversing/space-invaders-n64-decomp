#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_8001AD20 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066C10 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F2A0 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D020 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80031E98 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A740 in NAMCOMUSEUM64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E780 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028F58 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E3E0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EAB0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4AF0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013F4A0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C470 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC438 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F4E8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AAA8 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F0D0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6C50 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052378 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DA30 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80280198 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078370 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099390 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E010 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACFB0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067A20 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E200 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130B08_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800865F0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A1F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FFA0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046848 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DF50 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020070 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800721F8 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in viMgrMain in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
} __OSViContext;

typedef struct {
    s32 active;
    void *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
} OSDevMgr;

extern u16 D_800B1990; extern u32 __osViIntrCount,__osBaseCounter; extern u64 __osCurrentTime;
void *getViLastCtx(void); void __osViSwapContext(void); u32 osGetCount(void); void __osTimerInterrupt(void); void osRecvMesg(OSMesgQueue *,void*,s32);void osSendMesg(OSMesgQueue *,OSMesg,s32);

/* VI manager thread. Blocks on the event queue; each VI retrace (message 13)
   applies the pending context and counts down the frame countdown D_800B1990,
   notifying the current context's queue when it reaches zero. Timer messages
   (14) go to the OS timer code. */
/* VI manager thread: applies pending VI contexts on each retrace and dispatches timer messages. */ void viMgrMain(void *arg){
 OSDevMgr *devMgr;
 u16 *msg=NULL; s32 firstFrame=0; u32 counter; __OSViContext *viCtx; OSDevMgr *evtDev;
 devMgr = arg;
 D_800B1990 = ((__OSViContext *)getViLastCtx())->retraceCount; if(!D_800B1990)D_800B1990=1;
 firstFrame=0;
 evtDev=devMgr;
 for(;;){osRecvMesg(evtDev->evtQueue,&msg,1);switch(*msg){case 13:
 __osViSwapContext(); if(--D_800B1990==0){viCtx=getViLastCtx();if(viCtx->msgq)osSendMesg(viCtx->msgq,viCtx->msg,0);D_800B1990=viCtx->retraceCount;}
 __osViIntrCount++;if(firstFrame){firstFrame=0;counter=osGetCount();__osCurrentTime=counter;}
 counter=__osBaseCounter;__osBaseCounter=osGetCount();counter=__osBaseCounter-counter;__osCurrentTime+=counter;break;
 case 14:__osTimerInterrupt();break;}}}

