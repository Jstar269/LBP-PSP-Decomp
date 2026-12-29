/* LBPMATCH module=EBOOT.BIN start=0x088bc6d8 end=0x088bc7e8 symbol=FUN_088bc6d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
#include "lbp/storage_manager_08926940.h"

struct File_088bc6d8 { int unk_00[4]; unsigned size; };
struct Node_088bc6d8 : RbNode { unsigned key; File_088bc6d8 *file; };
struct Owner_088bc6d8 {
    char unk_00[68];
    int state;
    char unk_48[16];
    bool unk_58;
    char unk_59[7];
    RbTree files;
    char unk_78[40];
    unsigned total;
};
extern "C" {
    unsigned FUN_08946920(unsigned size);
    RbNode *FUN_08b89838(RbNode *);
    void FUN_088bc478(Owner_088bc6d8 *, int state);
    void FUN_088bc040(Owner_088bc6d8 *, unsigned);
}

inline unsigned freeSize(StorageManager *manager)
{
    FUN_08ad3088(&manager->lock);
    if (!manager->measured)
        FUN_0892cf3c(manager);
    unsigned size = manager->free_kb;
    FUN_08ad2810(&manager->lock);
    return size;
}

/* Adds up the sizes of the files and goes on when the storage has room for them. */
extern "C" void FUN_088bc6d8(Owner_088bc6d8 *self)
{
    self->total = 0;
    RbTree &files = self->files;
    if (files.count) {
        for (RbNode *node = files.header.left; node != &files.header; node = FUN_08b89838(node))
            self->total += FUN_08946920(static_cast<Node_088bc6d8 *>(node)->file->size);
    }
    self->total >>= 10;
    FUN_0892cf3c(DAT_08bedb18);
    unsigned free_size = freeSize(DAT_08bedb18);
    if (free_size < self->total) {
        self->unk_58 = false;
        FUN_088bc478(self, 1);
        FUN_088bc040(self, self->total);
    } else {
        FUN_088bc478(self, self->state + 1);
    }
}
