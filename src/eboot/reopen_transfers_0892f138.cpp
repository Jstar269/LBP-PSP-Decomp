/* LBPMATCH module=EBOOT.BIN start=0x0892f138 end=0x0892f3bc symbol=FUN_0892f138 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#define LBP_LOCK_RESULT int
#include "lbp/timed_request_0892c57c.h"

#include "lbp/path_hash.h"

extern "C" TimedItemRef_0892c57c FUN_088750f4();
extern "C" void FUN_08942958(TimedItem_0892c57c *, TextView *);
extern "C" bool FUN_0892edf4(TimedSender_0892c57c *, const TimedItemRef_0892c57c &, int, int);
extern "C" void FUN_08928208(TimedSender_0892c57c *, int);
extern "C" RbNode *FUN_08b89838(RbNode *);

struct Guard_0892f138 {
    unsigned *lock;
    Guard_0892f138(unsigned *l) : lock(l) { FUN_08ad3088(lock); }
    ~Guard_0892f138() { FUN_08ad2810(lock); }
};

extern "C" void FUN_0892f138(TimedSender_0892c57c *self, int index)
{
    Guard_0892f138 guard(&self->lock);
    TransferMap_0892c57c &transfers = self->transfers[index];
    if (transfers.size()) {
        TimedItemRef_0892c57c item;
        for (RbNode *node = transfers.begin(); node != transfers.end(); node = FUN_08b89838(node)) {
            TransferEntry_0892c57c &entry = static_cast<InsertNode<TransferEntry_0892c57c> *>(node)->key;
            if (entry.transfer->lacks(2)) {
                item = FUN_088750f4();
                const char *path = entry.transfer->path;
                TextView view(*path ? path : 0);
                FUN_08942958(item.item, &view);
                item->unk_6c = entry.transfer->flags;
                FUN_0892edf4(self, TimedItemRef_0892c57c(item), 12, 12);
            }
        }
        FUN_08928208(self, index);
    }
}
