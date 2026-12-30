#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to appendString in Ready to Rumble (matched), with its names changed by decompdecomp */
/* identical to func_800A0980 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_800A8520 in RAZOR FREESTYLE (matched), with its names changed by decompdecomp */
/* identical to func_800868B0 in PPG CHEMICAL X (matched), with its names changed by decompdecomp */
/* identical to func_8003EC40 in NASCAR 99 (matched), with its names changed by decompdecomp */
/* identical to func_800D8860 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to func_80026C40 in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_80025800 in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_80089610 in monopoly (matched), with its names changed by decompdecomp */
/* identical to resetCornerObjects in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to strcat in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to func_80071140 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80083CA0 in TOM AND JERRY (matched), with its names changed by decompdecomp */
/* identical to strcat in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to strcat in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void strcpy(s8 *, s8 *);
#ifdef PORT
#define ALIGN_BITS(q) ((uintptr_t)(q)&3)
#else
#define ALIGN_BITS(q) ((s32)(q)&3)
#endif
/* Appends src to the end of dest: scans dest for its NUL terminator a word at a time once aligned, then copies src there. Returns dest. */ /* strcat: finds the terminating NUL of dest (word-at-a-time once aligned), then copies src there. */ s8 *strcat(s8 *dest, s8 *src) {
 s8 *tail = dest; s32 fourBytes;
 if(ALIGN_BITS(tail)) {do {if(*tail==0) goto done; tail++;}while(ALIGN_BITS(tail));}
 fourBytes=*(s32*)tail;
 if(fourBytes&0xFF000000) {
 do {
 if(!(fourBytes&0xFF0000)){tail++;goto done;}
 if(!(fourBytes&0xFF00)){tail+=2;goto done;}
 if(!(fourBytes&0xFF)){tail+=3;goto done;}
 tail+=4; fourBytes=*(s32*)tail;
 }while(fourBytes&0xFF000000);
 }
 done: strcpy(tail,src); return dest;
}
