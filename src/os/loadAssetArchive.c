#include "common.h"

extern s32 assetSource;
extern s32 lastAssetArchive;
/* Makes the archive with this id the current asset source. Does nothing if it is already loaded; otherwise closes the old archive and opens the new one. */
void loadAssetArchive(s32 archiveId) {
    if ((lastAssetArchive != archiveId) || (assetSource == 0)) {
        lastAssetArchive = archiveId;
        closeAssetArchive();
        assetSource = openArchiveSlot(archiveId);
    }
}
