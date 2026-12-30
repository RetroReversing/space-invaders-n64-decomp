#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_800225E8 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027288 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099338 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001DBE8 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in POLARISSNOCROSS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BA18 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069C08 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F9CB8 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035998 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062438 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800903C8 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E788 in NAMCOMUSEUM64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092AA8 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088F98 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EB88 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AEBA8 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802821F0 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007ABC8 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B5D8 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800504E8 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081578 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AEE58 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C618 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051248 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EF78 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072D98 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074DF8 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023208 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C618 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800275C8 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osGetId in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B6398_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osGetId in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {u8 pad00[4];s32 channel; s32 id; u8 pad0c[0x40]; s32 version,dir_size,inode_size,bank,off5c; s32 off60; volatile u8 status64; u8 status;} OSPfs;
s32 __osPfsSelectBank(OSPfs*,s32);s32 __osContRamRead(s32,s32,s32,u16*);s32 __osCheckPackId(OSPfs*,u16*);s32 __osRepairPackId(OSPfs*,u16*,u16*);void bcopy(u16*,void*,s32);

/* Sums the 14 words of a pak ID block: the checksum pair is stored at words 14 and 15. */
static __inline__ void checksum(u16 *ptr,u16 *sum,u16 *inv){u16 *end=ptr+14;*sum=*inv=0;do{u16 x=*ptr++;u16 a=*sum;u16 b=*inv;*sum=a+x;*inv=b+~x;}while(ptr<end);}

/* Reads the pak's ID block (page 1), validates or repairs it, copies it into the
 * OSPfs header, and reads the directory block. Returns 0 on success, else an error code. */
/* Reads and validates the pak ID block, repairing it if needed, then fills in the OSPfs bank, directory and inode sizes. */ s32 __osGetId(OSPfs *pfs){u16 idBlock[16];u16 repairedBlock[16];u16 sum,inv;s32 err;u16 *block;u8 nbank;
if(pfs->status!=0){err=__osPfsSelectBank(pfs,0);if(err!=0)return err;}err=__osContRamRead(pfs->channel,pfs->id,1,idBlock);if(err!=0)return err;
checksum(idBlock,&sum,&inv);block=idBlock;
if(idBlock[14]!=sum||idBlock[15]!=inv){err=__osCheckPackId(pfs,block);if(err==10){err=__osRepairPackId(pfs,block,repairedBlock);if(err!=0)return err;block=repairedBlock;}else if(err!=0)return err;}
if(!(block[12]&1)){err=__osRepairPackId(pfs,block,repairedBlock);if(err!=0)return err;block=repairedBlock;if(!(block[12]&1))return 11;}
bcopy(block,(u8*)pfs+0xc,0x20);pfs->version=((u8*)block)[0x1B];nbank=((u8*)block)[0x1A];pfs->dir_size=0x10;pfs->inode_size=8;pfs->status64=nbank;pfs->off60=nbank*2+3;pfs->bank=(pfs->status64+1)*8;pfs->off5c=pfs->bank+pfs->status64*8;
err=__osContRamRead(pfs->channel,pfs->id,7,(u16*)((u8*)pfs+0x2c));if(err!=0)return err;return 0;}

