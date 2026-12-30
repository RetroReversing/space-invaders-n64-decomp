#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0[13];
} SaveDefaults;

typedef struct {
    u8 unk0[0x118];
    SaveDefaults options;
} SaveData;

typedef struct {
    s32 handle;
    s32 unk4;
    s32 status;
    u8 pad[0x24];
} PfsChannel;

typedef struct {
    s32 unk0[8];
} PfsFileState;

s32 osSendMesg(s32, s32, s32);
s32 osPfsAllocateFile(s32, u16, u32, u8 *, u8 *, s32, s32 *);
s32 osPfsReadWriteFile(s32, s32, u8, s32, s32, u8 *);
s32 osPfsFileState(s32, s32, PfsFileState *);
s32 osPfsFindFile(s32, u16, u32, u8 *, u8 *, s32 *);

extern u8 pfsCurChannel;
extern SaveData saveData;
extern SaveDefaults saveDefaults;
extern u8 saveFileName[];
extern u8 saveFileExt[];
extern PfsChannel pfsChannels[];

/* Loads the save file from the current controller pak into saveData, creating the file when it is missing. Sets the channel's status and sends the result back on the request's reply queue. */
void loadSaveFromPak(void *request) {
    PfsFileState fileState;
    SaveDefaults defaults;
    s32 fileNum;
    s32 ret;
    SaveData *buf;

    defaults = saveDefaults;
    ret = osPfsFindFile(pfsChannels[pfsCurChannel].handle, 0x3532, 0x4E495645, saveFileName, saveFileExt, &fileNum);
    buf = &saveData;
    if (ret == 5) {
        do {
            ret = osPfsAllocateFile(pfsChannels[pfsCurChannel].handle, 0x3532, 0x4E495645, saveFileName, saveFileExt, 0x200, &fileNum);
        } while (0);
        if (ret == 0) {
            ret = osPfsReadWriteFile(pfsChannels[pfsCurChannel].handle, fileNum, 1, 0, 0x200, (u8 *)buf);
            if (ret != 0) {
                goto err;
            }
            goto ok;
        }
        goto err;
    } else if (ret == 0) {
        do {
            ret = osPfsFileState(pfsChannels[pfsCurChannel].handle, fileNum, &fileState);
            if (ret == 0) {
                do {
                    ret = osPfsReadWriteFile(pfsChannels[pfsCurChannel].handle, fileNum, 0, 0, 0x200, (u8 *)buf);
                } while (0);
                do {
                    buf->options = defaults;
                } while (0);
                if (ret != 0) {
                    goto err;
                }
                goto ok;
            }
        } while (0);
        goto err;
    }
    goto done;
err:
    pfsChannels[pfsCurChannel].status = ret;
    goto done;
ok:
    pfsChannels[pfsCurChannel].status = 0;
done:
    osSendMesg(*(s32 *)((s8 *)request + 8), 0, 0);
}

