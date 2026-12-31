#ifndef LBP_RESOURCE_LOADER_088C32B8_H
#define LBP_RESOURCE_LOADER_088C32B8_H
/* Loads resources from files: which ones are on their way, and which are ready. */
#include "lbp/resource_index_088b5e68.h"
#include "lbp/profile_save_task.h"

struct FileTaskEntry_088c32b8 {
    FileTask *key;
    FileTaskRef task;
    FileTaskEntry_088c32b8(FileTask *k, const FileTaskRef &t) : key(k), task(t) {}
};
struct TaskIndex;
extern "C" TaskInsertResult FUN_088c11b0(TaskIndex *, const FileTaskEntry_088c32b8 &);

/* A std::map<FileTask *, FileTaskRef>. */
struct TaskIndex {
    RbTree tree;

    TaskInsertResult insert(const FileTaskEntry_088c32b8 &entry) { return FUN_088c11b0(this, entry); }
};

struct ResourceLoader {
    char unk_00[24];
    bool finished;
    char unk_19[11];
    ResourceIndex_088b5e68 loading;      /* +0x24 */
    TaskIndex tasks;            /* +0x3c */
    ResourceIndex_088b5e68 ready;        /* +0x54 */
};

inline int loadPriority(int kind)
{
    if (kind == 17)
        return 6;
    if (kind == 20)
        return 14;
    return 2;
}
#endif
