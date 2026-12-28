#ifndef LBP_UNITS_LEVEL_TRANSFER_08857684_H
#define LBP_UNITS_LEVEL_TRANSFER_08857684_H

/* Part of the original source file whose code starts at 0x08857684 (tu-024 of data/translation-units.json): the request that
   downloads the files of a level, some of its handlers and its destructor. The compiler decides over the whole file which small
   functions it copies into their callers: alone, the destructor keeps those of its members as calls. The other functions of the
   file still have sources of their own. */

#include "lbp/request_action.h"
#include "lbp/request_tree_owners.h"

typedef TransferQueue<Mid_08849d04> LevelTransfer;

/* What a finished request leaves behind: the bytes it received. */
struct ReceivedData : PostedRef {
    char unk_08[28];
    const void *data;
    unsigned length;
};

/* A task that fills a buffer of its own and calls the owner back. */
struct BufferTask : PostedRef {
    virtual void *allocate(unsigned);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void start(void (*callback)(LevelTransfer *), LevelTransfer *owner, int, int);
    unsigned unk_08[2];
};

extern "C" void FUN_08957550(BufferTask *);
extern "C" void *FUN_08b9e7a8(void *, const void *, unsigned);
extern "C" void FUN_0885778c(LevelTransfer *);

/* 0x08857bdc */
extern "C" void FUN_08857bdc(LevelTransfer *owner, const RequestHandle &source)
{
    owner->thirdBuffer = source;
    ReceivedData *received = static_cast<ReceivedData *>(source.p);
    unsigned length = received->length;
    const void *data = received->data;
    BufferTask *task = reinterpret_cast<BufferTask *>(FUN_08a9e838(sizeof(BufferTask)));
    FUN_08957550(task);
    owner->job = task;
    FUN_08b9e7a8(task->allocate(length), data, length);
    static_cast<BufferTask *>(owner->job)->start(FUN_0885778c, owner, 0, 1);
}

/* 0x08857cfc */
extern "C" void FUN_08857cfc(void *, void *arg, LevelTransfer *owner)
{
    startRequestAction(arg, owner->firstBuffer);
}

/* 0x08857f50 */
extern "C" void FUN_08857f50(void *, unsigned *result, LevelTransfer *owner)
{
    owner->firstBuffer = RequestHandle();
    *result = 0;
}

/* 0x08858454 */
/* 0x088586fc */
template struct TransferQueue<Mid_08849d04>;

#endif
