/* LBPMATCH module=EBOOT.BIN start=0x08850008 end=0x0885013c symbol=FUN_08850008 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/dtor_lists_08872ea0.c; redraft by lbp22ta, Codex GPT-6, from supplied diff, unverified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"

struct Payload_08850008 {
    unsigned key;
    CountedSlot *value;
    unsigned unk_18;
    SlotTree nested;
};
struct Entry_08850008 {
    struct RbNode links;
    struct Payload_08850008 payload;
};
extern struct Entry_08850008 *FUN_08b89b70(struct RbNode *, struct RbNode *);
extern void FUN_0884fb94(SlotTree *, struct RbNode *);

void FUN_08850008(SlotTree *self, struct RbNode *pos)
{
    struct Entry_08850008 *entry = FUN_08b89b70(pos, &self->header);
    struct Payload_08850008 *payload = &entry->payload;
    SlotTree *tree = &payload->nested;
    struct RbNode *node = tree->header.parent;
    while (node) {
        FUN_0884fb94(tree, node->right);
        struct RbNode *left = node->left;
        freeLocked(node, sizeof(struct RbKeyNode));
        node = left;
    }
    disposeSlot(payload->value);
    freeLocked(entry, sizeof(*entry));
    --self->count;
}
