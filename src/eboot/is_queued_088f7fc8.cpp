/* LBPMATCH module=EBOOT.BIN start=0x088f7fc8 end=0x088f801c symbol=FUN_088f7fc8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/transfer_queue_088f4a64.h"

struct SyncItem {
    unsigned char key[20];
};

struct SyncNode : ListLink {
    SyncItem *item;
};

inline bool sameKey(const SyncItem *a, const SyncItem *b)
{
    for (int i = 0; i < 20; ++i)
        if (a->key[i] != b->key[i])
            return false;
    return true;
}

/* Whether an item with the same 20-byte key waits in the last list. */
extern "C" int FUN_088f7fc8(TransferQueue_088f862c *queue, const SyncItem *item)
{
    for (ListLink *node = queue->keys.next; node != &queue->keys; node = node->next)
        if (sameKey(static_cast<SyncNode *>(node)->item, item))
            return 1;
    return 0;
}
