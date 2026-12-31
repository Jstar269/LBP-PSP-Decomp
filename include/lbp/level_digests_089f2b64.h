#ifndef LBP_LEVEL_DIGESTS_089F2B64_H
#define LBP_LEVEL_DIGESTS_089F2B64_H
/* The digests of the files that a loaded level names. */
#define SLOT_RESOURCE_VIRTUAL
#include "lbp/level_screen_089f39fc.h"
#include "lbp/list_assign_088adcb8.h"

#include "lbp/file_digest_lists.h"

/* An unaligned copy of all 20 bytes. */
inline void copyHash(ContentHash &to, const ContentHash &from) { __builtin_memcpy(to.bytes, from.bytes, sizeof(to.bytes)); }

inline void drop(ResourceSlot &slot)
{
    SlotResource *old = slot.ptr;
    slot.ptr = 0;
    if (old)
        FUN_088050b8(old);
}

/* Hands a finished task's data to the resource it was loaded for. */
inline void loadFrom(SlotResource *resource, const FileTask *task)
{
    void *data = reinterpret_cast<void *>(task->unk_2c);
    resource->load(TextView(task->path), &data, task->unk_28, task->error == 0);
}
#endif
