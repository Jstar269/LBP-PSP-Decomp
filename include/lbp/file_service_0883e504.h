#ifndef LBP_FILE_SERVICE_0883E504_H
#define LBP_FILE_SERVICE_0883E504_H
/* File operations check the availability byte under the service lock. */
#include "lbp/service_status_flags.h"
#include "lbp/path_hash.h"
#include "lbp/profile_save_task.h"
void setFilePath(FileTask *, const TextView &);

struct FileService_0883e504 : StatusService {
    char pad_6b4[64];
    bool available;
    bool ready() {
        FUN_08ad3088(&lock);
        bool value = available;
        FUN_08ad2810(&lock);
        return value;
    }
};
inline bool filesReady()
{
    return static_cast<FileService_0883e504 *>(DAT_08bedb1c)->ready();
}
#endif
