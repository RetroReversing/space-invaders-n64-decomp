#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 handle;         /* 0x00: osPfs channel handle */
    s32 unk4;
    s32 lastError;      /* 0x08: result of the last save-file operation */
    u8 pad[0x24];
} PfsChannel;

typedef struct {
    u8 data[0x20];
} PfsState;

s32 osSendMesg(s32, s32, s32);
s32 osPfsReadWriteFile(s32, s32, u8, s32, s32, u8 *);
s32 osPfsFileState(s32, s32, PfsState *);
s32 osPfsFindFile(s32, u16, u32, u8 *, u8 *, s32 *);

extern u8 pfsCurChannel;
extern u8 saveData[];
extern u8 saveFileName[];
extern u8 D_80098364[];
extern PfsChannel pfsChannels[];

/* Loads the save file on the current controller pak channel into saveData, records any error
 * in the channel state, then sends a completion message to the queue stored at arg0 + 8. */
void pfsLoadSaveFile(void *arg0) {
    PfsState fileState;
    s32 fileNo;
    s32 result;
    u8 *buf = saveData;

    if (osPfsFindFile(pfsChannels[pfsCurChannel].handle, 0x3532, 0x4E495645, saveFileName, D_80098364, &fileNo) == 0) {
        result = osPfsFileState(pfsChannels[pfsCurChannel].handle, fileNo, &fileState);
        if ((result != 0) || (result = osPfsReadWriteFile(pfsChannels[pfsCurChannel].handle, fileNo, 0, 0, 0x200, buf), (result != 0))) {
            pfsChannels[pfsCurChannel].lastError = result;
        } else {
            pfsChannels[pfsCurChannel].lastError = 0;
        }
    }
    osSendMesg(*(s32 *)((s8 *)arg0 + 8), 0, 0);
}

