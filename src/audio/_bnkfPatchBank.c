#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_800048B4 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800168C4 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092BE4 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E574 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802767FC in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F564 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void _bnkfPatchInst(s32, s32, s32);
/* Relocates a bank's percussion and instrument pointers by offset, once per bank, and patches each instrument. */ void _bnkfPatchBank(void *bank, s32 offset, s32 table)
{
  s32 percussion;
  s32 instPtr;
  s32 i;
  volatile long long pad;
  s32 *entry;
  if ((*(((u8 *) bank) + 2)) == 0)
  {
 do { percussion = *((s32 *) (((u8 *) bank) + 8)); *(((u8 *) bank) + 2) = 1; if (percussion != 0) { percussion += offset; *((s32 *) (((u8 *) bank) + 8)) = percussion; _bnkfPatchInst(percussion, offset, table); } i = 0; } while (0);
    if ((*((s16 *) bank)) > 0)
    {
      do
      {
        entry = bank;
        __repair_rows:
        {
          instPtr = entry[3] + offset; entry[3] = instPtr;
          if (instPtr != 0)
          {
            _bnkfPatchInst(instPtr, offset, table);
          }
          i += 1; entry += 1;
        }

        if (i < (*((s16 *) bank)))
        {
          goto __repair_rows;
        }
      }
      while (0);
    }
  }
}

