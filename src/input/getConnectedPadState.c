#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char padStates[];

/* Returns the padStates entry for a port (0-3), or NULL if the port is out of range or its controller is not connected (byte 7 is -1). */ void *getConnectedPadState(u8 port) {
    void *pad;

    if (port < 4) {
        pad = ((s8)port * 0x34) + padStates;
        if (*(s8 *)((s8 *)pad + 7) != -1) {
            return pad;
        }
    }
    return NULL;
}

