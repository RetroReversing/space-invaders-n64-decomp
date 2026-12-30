#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    u8 pad[0x2C];
} Slot_800C2558;

typedef struct {
    s32 f0;
    u8 pad[0x2C];
} Slot_800C2560;

typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} PfsState;

s32 osSendMesg(s32, s32, s32);
s32 osPfsDeleteFile(s32, u16, u32, char *, char *);
s32 osPfsFileState(s32, u8, PfsState *);

extern u8 pfsCurChannel;
extern Slot_800C2558 pfsChannels[];
extern Slot_800C2560 pfsChannelResult[];

/* Handles a delete-save request: looks up the file's state in the current controller channel, deletes it if the lookup succeeded, records any error, then replies on the message's queue. */ void pfsDeleteSaveTask(void *msg) {
    PfsState fileState;
    s32 result;

    result = osPfsFileState(pfsChannels[pfsCurChannel].f0, *(u8 *)((u8 *)msg + 7), &fileState);
    if ((result != 0) || (result = osPfsDeleteFile(pfsChannels[pfsCurChannel].f0, fileState.company_code, fileState.game_code, fileState.game_name, fileState.ext_name), (result != 0))) {
        pfsChannelResult[pfsCurChannel].f0 = result;
    }
    osSendMesg(*(s32 *)((u8 *)msg + 8), 0, 0);
}

