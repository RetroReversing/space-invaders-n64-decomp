#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} PfsEntry;

typedef struct {
    u16 freeBlocks;
    u16 pad;
    PfsEntry files[16];
    u8 valid[16];
} PfsDirInfo;

extern char *strcat(char *dest, const char *src);
extern s32 sprintf(char *dst, const char *fmt, ...);
extern char *strcpy(char *dst, const char *src);
extern void pfsRequestDirectory(PfsDirInfo *);
extern void decodeTextCodes(char *, char *, s32);
extern void memset(void *, s32, s32);

typedef struct {
    s32 status;
    s32 pad[11];
} PfsStatus;

typedef struct {
    s32 result;
    s32 pad[11];
} PfsResult;

extern u8 pfsCurChannel;
extern u8 pakDirState;
extern char pakFreeBlocksText[];
extern u16 D_800814D8;
extern char pakFileListText[16][0x40];
extern u16 D_8009CFB8;
extern PfsStatus gPfsChannelStatus[];
extern PfsResult pfsChannelResult[];

/**
 * Reads the controller-pak directory and fills the file-list text
 */
s32 refreshPakFileList(void) {
    char blocksText[8];
    PfsDirInfo dir;
    u8 gameName[24];
    u8 extName[8];
    s32 retries;
    s32 slot;

    pakDirState = 0;
    retries = 30;
    do {
        memset(&dir, 0, sizeof(dir));
        pfsRequestDirectory(&dir);
        switch (gPfsChannelStatus[pfsCurChannel].status) {
        case 3:
            pakDirState = 3;
            return 0;
        case 2:
            pakDirState = 1;
            retries = 0;
            break;
        default:
            if (pfsChannelResult[pfsCurChannel].result != 0) {
                if (pfsChannelResult[pfsCurChannel].result == 10) {
                    pakDirState = 2;
                    return 0;
                }
                pakDirState = 1;
                retries--;
            } else {
                pakDirState = 0;
                retries = 0;
            }
            break;
        }
    } while (retries > 0);

    if (pakDirState == 1) {
        return 0;
    }

    D_800814D8 = D_8009CFB8;
    sprintf(pakFreeBlocksText, "%d", dir.freeBlocks);
    for (slot = 0; slot < 16; slot++) {
        if (dir.valid[slot] == 1) {
            decodeTextCodes((char *)gameName, dir.files[slot].game_name, 16);
            decodeTextCodes((char *)extName, dir.files[slot].ext_name, 4);
            strcpy(pakFileListText[slot], (char *)gameName);
            if (extName[0] != '\0') {
                strcat(pakFileListText[slot], ".");
                strcat(pakFileListText[slot], (char *)extName);
            }
            if (slot < 8) {
                strcat(pakFileListText[slot], "^x305^^sb^");
            } else {
                strcat(pakFileListText[slot], "^x564^^sb^");
            }
            sprintf(blocksText, "%d", (dir.files[slot].file_size + 0xFF) >> 8);
            strcat(pakFileListText[slot], blocksText);
            strcat(pakFileListText[slot], "^ce^");
        } else {
            if (slot < 8) {
                strcpy(pakFileListText[slot], "- EMPTY -^x305^^sb^0^ce^");
            } else {
                strcpy(pakFileListText[slot], "- EMPTY -^x564^^sb^0^ce^");
            }
        }
    }
    return 1;
}

