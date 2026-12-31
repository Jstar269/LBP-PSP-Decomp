#ifndef LBP_UNDO_HISTORY_0883AC04_H
#define LBP_UNDO_HISTORY_0883AC04_H
/* The history of saved states under memstick_profile/undoredo: its pages, its state and the tasks that read and write them.
   Names are by what the code shows. */
#include "lbp/profile_save_task.h"
#include "lbp/rbnode.h"
#include "lbp/resource_slot.h"
#include "lbp/sys_heap.h"

struct UndoHistory;
struct SysHeap;
extern SysHeap *DAT_08be84ac;
extern "C" void FUN_08adbc24(SysHeap *, void *, unsigned);

#include "lbp/path_target.h"

struct HistoryResourceNode : RbNode {
    unsigned key;
    SlotResource *resource;
};

inline void freeResourceNode(HistoryResourceNode *node)
{
    SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, node, sizeof(*node));
    FUN_08ad2810(heap->lock);
}

extern "C" RbNode *FUN_08b89b70(RbNode *node, RbNode *header);   /* std::_Rb_tree_rebalance_for_erase */

inline void HistoryResources::erase(HistoryResourceNode *position)
{
    HistoryResourceNode *node = static_cast<HistoryResourceNode *>(FUN_08b89b70(position, &header));
    if (node->resource)
        FUN_088050b8(node->resource);
    freeResourceNode(node);
    --count;
}

/* The task that packs the saved state (made by FUN_0883c608). */
struct PackTask {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char unk_08[0x30];
    void (*callback)(const Counted<PackTask> &, UndoHistory *);
    UndoHistory *owner;         /* +0x3c */
    int result;                 /* +0x40 */
    char unk_44[4];
    void *data[2];              /* +0x48: of the input and of the output */
    unsigned size[2];           /* +0x50 */
    unsigned *done[2];          /* +0x58: where the sizes used are stored */

    /* Keeps the result and tells the owner. */
    void finish(int value)
    {
        result = value;
        if (callback) {
            Counted<PackTask> self;
            FUN_08ad3088(&DAT_08bef8f4);
            ++refs;
            FUN_08ad2810(&DAT_08bef8f4);
            self.p = this;
            callback(self, owner);
        }
    }
};
typedef Counted<PackTask> PackTaskRef;

/* A checksum record; it is counted without a lock. */
struct Digest {
    unsigned char bytes[20];
};

struct HashRecord {
    virtual void v0();
    virtual void destroy();
    int refs;
    Digest digest;
    int kind;

    HashRecord();
};

struct HashRecordRef {
    HashRecord *p;
    HashRecordRef(HashRecord *record) : p(record) {}
    ~HashRecordRef()
    {
        if (p && --p->refs == 0)
            p->destroy();
    }
};

struct HashState {
    unsigned long long length;
    unsigned words[22];
};
extern "C" {
    void FUN_08af767c(HashState *);
    void FUN_08af72b0(HashState *, const void *data, unsigned size);
    void FUN_08af7480(HashState *, unsigned char *digest);
}

inline void hash(HashState *state, const void *data, unsigned size, Digest *out)
{
    FUN_08af767c(state);
    FUN_08af72b0(state, data, size);
    FUN_08af7480(state, out->bytes);
}

inline void hash(HashState *state, const HistoryPage &page, Digest *out)
{
    const void *data = page.data;
    unsigned size = page.size;
    hash(state, data, size, out);
}

struct WriteBuffer {
    char unk_00[4];
    unsigned tag;
};

struct BlockBuffer;

/* A stream of tagged blocks. */
struct BlockWriter {
    virtual void v0();
    virtual void destroy();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void write(void *block, const void *record);          /* +0x2c */
    virtual BlockBuffer *open();                                 /* +0x30 */
    virtual void close(BlockBuffer *buffer);                       /* +0x34 */
    virtual void finish(BlockBuffer *buffer);                       /* +0x38 */
    virtual void end(BlockBuffer *buffer, unsigned tag);            /* +0x3c */
};

struct SaveStream;
struct BlockBuffer;
struct WriteBuffer;
extern "C" void FUN_08956130(SaveStream *);

extern "C" void FUN_0883e504(UndoHistory *, int state);
extern "C" WriteBuffer *FUN_0894b31c(BlockBuffer *);

#endif
