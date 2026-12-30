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
    u8 data[0x20];
} PfsState;

s32 osSendMesg(s32, s32, s32);
s32 osPfsReadWriteFile(s32, s32, s32, s32, s32, u8 *);
s32 osPfsFileState(s32, s32, PfsState *);
s32 osPfsFindFile(s32, s32, s32, char *, char *, s32 *);

extern u8 pfsCurChannel;
extern u8 saveData[];
extern char saveFileName[];
extern char saveFileExt[];
extern Slot_800C2558 pfsChannels[];
extern Slot_800C2560 pfsChannelResult[];

/* Reads the save file from the controller pak for the current channel into saveData (512 bytes),
 * records the result in pfsChannelResult[channel], then sends a completion message on the
 * request's reply queue. */
void pfsReadSaveTask(void *request) {
    s32 fileNum;
    PfsState fileState;
    s32 err;
    u8 *buf;

    buf = saveData;
    err = osPfsFindFile(pfsChannels[pfsCurChannel].f0, 0x3532, 0x4E495645, saveFileName, saveFileExt, &fileNum);
    if (err == 0) {
        err = osPfsFileState(pfsChannels[pfsCurChannel].f0, fileNum, &fileState);
        if (err == 0) {
            err = osPfsReadWriteFile(pfsChannels[pfsCurChannel].f0, fileNum, 1, 0, 0x200, buf);
            if (err == 0) {
                pfsChannelResult[pfsCurChannel].f0 = 0;
                goto done;
            }
        }
    }
    pfsChannelResult[pfsCurChannel].f0 = err;
done:
    osSendMesg(*(s32 *)((u8 *)request + 8), 0, 0);
}
