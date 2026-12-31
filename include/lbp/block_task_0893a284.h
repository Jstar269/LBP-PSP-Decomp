#ifndef LBP_BLOCK_TASK_0893A284_H
#define LBP_BLOCK_TASK_0893A284_H
/* The task made for the bytes a load has fetched, the 16 bytes it takes with it, and the owner that keeps the task
   under its own address until it is done. */
#include "lbp/message_ref_map_0893843c.h"
#include "lbp/routed_message.h"
#include "lbp/task_types.h"

#include "lbp/block16_0893a284.h"

struct BlockTask : LockedRef {
    char unk_08[48];
    void (*done)();
    char unk_3c[12];
    void *data;
    int size;
    int unk_50;
    MessagePtr<Block16> first;
    MessagePtr<Block16> second;
};
typedef MessagePtr<TbTask> TbTaskRef;

extern const unsigned DAT_08bb7488[16];
extern "C" {
    MessagePtr<Block16> FUN_0891dcd8();
    MessagePtr<BlockTask> FUN_0893a1b0();
    void FUN_0893c7a4();
    void FUN_0893ca44();
    RbNode *FUN_0892fc0c(RbTree *, const unsigned &key);
    InsertResult FUN_088eb2dc(RbTree *, const MessageMapEntry<TbTask> &);
    bool FUN_0892b7ec(RoutedManager *, MessagePtr<BlockTask> *, unsigned char);
    bool FUN_0892b628(RoutedManager *, MessagePtr<BlockTask> *, unsigned char);
}
extern "C" RoutedManager *DAT_08bedb18;

typedef MessageMap<TbTask, FUN_0892fc0c, FUN_088eb2dc> TaskMap;
struct BlockTaskOwner {
    char unk_000[508];
    TaskMap first;
    TaskMap second;
};
#endif
