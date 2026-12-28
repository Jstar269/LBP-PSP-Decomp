/* LBPMATCH module=EBOOT.BIN start=0x0892b9b0 end=0x0892bb3c symbol=FUN_0892b9b0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/dtor_list_08922554.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"
struct Owner_0892b9b0 { CountedSlot base; char unk_08[24]; SlotTree entries; };
struct Peer_0892b9b0 { CountedSlot base; SlotTree links; };
extern struct RbNode *FUN_089246f0(SlotTree *, struct Owner_0892b9b0 **);
extern struct RbNode *FUN_08b898a0(struct RbNode *);
extern SlotNode *FUN_08b89b70(struct RbNode *, struct RbNode *);
extern void FUN_088eaf2c(SlotTree *);

static inline void retainSelf_0892b9b0(CountedSlot *p)
{
    FUN_08ad3088(&DAT_08bef8f4);
    ++p->refs;
    FUN_08ad2810(&DAT_08bef8f4);
}

static inline void disposeSelf_0892b9b0(CountedSlot *p)
{
    if (!dropSlot(p)) p->ops->dispose(p);
}

void FUN_0892b9b0(struct Owner_0892b9b0 *self)
{
    SlotTree *entries = &self->entries;
    if (entries->count) {
        retainSelf_0892b9b0(&self->base);
        struct RbNode *it;
        for (it = entries->header.left; it != &entries->header; it = FUN_08b898a0(it)) {
            struct Peer_0892b9b0 *peer = (struct Peer_0892b9b0 *)((SlotNode *)it)->value;
            struct Owner_0892b9b0 *key = self;
            SlotTree *links = &peer->links;
            struct RbNode *found = FUN_089246f0(links, &key);
            if (found != &links->header) {
                SlotNode *removed = FUN_08b89b70(found, &links->header);
                disposeSlot(removed->value);
                freeLocked(removed, sizeof(*removed));
                --links->count;
            }
        }
        FUN_088eaf2c(entries);
        disposeSelf_0892b9b0(&self->base);
    }
}
