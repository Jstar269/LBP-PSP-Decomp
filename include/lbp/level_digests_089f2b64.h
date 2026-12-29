#ifndef LBP_LEVEL_DIGESTS_089F2B64_H
#define LBP_LEVEL_DIGESTS_089F2B64_H
/* The digests of the files that a loaded level names. */
#define SLOT_RESOURCE_VIRTUAL
#include "lbp/level_screen_089f39fc.h"
#include "lbp/list_assign_088adcb8.h"

/* What a level says about one of its files. */
struct FileDigest {
    virtual void v0();
    virtual void destroy();
    int refs;
    ContentHash digest;   /* +0x08 */
    unsigned flags;         /* +0x1c */
};

struct FileDigestRef {
    FileDigest *ptr;

    ~FileDigestRef()
    {
        if (ptr && --ptr->refs == 0)
            ptr->destroy();
    }
};

typedef List_088adcb8<FileDigestRef> FileDigests;

/* Collects the digests in four lists. */
struct DigestCollector {
    void *unk_00[12];
    FileDigests lists[4];   /* +0x30 */

    DigestCollector();
    ~DigestCollector();
};

extern "C" {
    void FUN_089569fc(DigestCollector *collector, void *payload);        /* lets a loaded file name its digests */
    void FUN_088d3e60(FileDigests *copy, const FileDigests *from);
}

struct FileDigestCopy : FileDigests {
    FileDigestCopy(const FileDigests &from) { FUN_088d3e60(this, &from); }
    ~FileDigestCopy()
    {
        iterator last = end();
        for (iterator it = begin(); it != last;) {
            ListLink *node = it.link;
            ++it;
            static_cast<Node_088adcb8<FileDigestRef> *>(node)->value.~FileDigestRef();
            FUN_08adbc24(game_heap(), node, sizeof(Node_088adcb8<FileDigestRef>));
        }
    }
    FileDigest *first() { return (*begin()).ptr; }
};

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
    resource->load(TextView(task->name), &data, task->unk_28, task->result == FILE_TASK_DONE);
}
#endif
