/* LBPMATCH module=EBOOT.BIN start=0x088f801c end=0x088f80e4 symbol=FUN_088f801c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/transfer_queue_088f4a64.h"

struct SyncItem {
    unsigned flags;
    unsigned maxCount() const
    {
        if (flags & 0x20000)
            return 10;
        return 20;
    }
};
extern "C" void FUN_088d42c4(SyncItem *item, char *packed, char *work_a, char *work_b, int *size, int capacity);

/* Packs the changed items into one block, up to the number the item in hand allows, and sends it. */
extern "C" void FUN_088f801c(TransferQueue_088f862c *queue)
{
    unsigned count = 0;
    TransferNode *end = queue->changed.end();
    queue->packed = new char[0xc800];
    queue->work_a = new char[0x2800];
    queue->work_b = new char[0x2800];
    for (TransferNode *node = queue->changed.next; node != end && count < node->item->maxCount(); node = node->next) {
        ++count;
        FUN_088d42c4(node->item, queue->packed, queue->work_a, queue->work_b, &queue->packed_size, 0xa00);
    }
    FUN_088f4ad0(DAT_08beee0c, queue->packed, queue->packed_size);
}
// NEAR 32 words. Retail tests `count < limit` at the top of the loop, before the two arms that choose 10 or 20 by branches; ours chooses with movz.
// Ruled out: limit as a bool test, an inline member, a local, gcc404xs-O2.
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 32 words differed in the lane
