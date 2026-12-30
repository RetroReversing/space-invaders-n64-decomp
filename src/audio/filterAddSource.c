#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80021AB0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800581C0 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039280 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034EC0 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D74B0 in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091E60 in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BB50 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CBF0 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800797A0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E6F0 in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A2C0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80054700 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090DA0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800788F0 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055140 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097600 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSpriteSlot in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A33B0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097C80 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2E90 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D5D0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016F50 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800065D0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA930 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B9E0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027E198 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074300 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800939A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078BE0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5EE0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800644D0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EB30 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046070 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C340 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801250D0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EA20 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DDF0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075210 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D420_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800290A0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072340 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018F90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F1CF0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynCommandAppend in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Command handler: when cmd == 2, appends val to the list at synth+0x1C and bumps the count at synth+0x14. */
/* Command handler: when cmd == 2, appends source to the source list at auxBus+0x1C and bumps the count at auxBus+0x14. */ int filterAddSource(char *auxBus, int cmd, int source) {
    char *sourceList = *(char **)(auxBus + 0x1C);
    if (cmd == 2) {
        int count = *(int *)(auxBus + 0x14);
        *(int *)(auxBus + 0x14) = count + 1;
        ((int *)sourceList)[count] = source;
    }
    return 0;
}
