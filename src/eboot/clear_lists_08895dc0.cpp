/* LBPMATCH module=EBOOT.BIN start=0x08895dc0 end=0x08895ed8 symbol=FUN_08895dc0 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/locked_tree_heap.h"
#include "lbp/rd3b_list.h"
struct Owner_08895dc0 {
    char unk_00[12];
    unsigned unk_0c, unk_10;
    ListLink first, second;
    unsigned values[9];
    unsigned short unk_48;
};
static inline void clear_08895dc0(ListLink &head, unsigned size)
{
    ListLink *node = head.next;
    while (node != &head) {
        ListLink *next = node->next;
        freeTreeNode(node, size);
        node = next;
    }
    head.prev = head.next = &head;
}

extern "C" void FUN_08895dc0(Owner_08895dc0 *self)
{
    self->unk_0c = self->unk_10 = 0;
    clear_08895dc0(self->first, 16);
    clear_08895dc0(self->second, 28);
    self->values[0] = 0;
    self->values[1] = 0;
    self->values[2] = 0;
    self->values[3] = 0;
    self->values[4] = 0;
    self->values[5] = 0;
    self->values[6] = self->values[7] = self->values[8] = 0;
    self->unk_48 = 0;
}
