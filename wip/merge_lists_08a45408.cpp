/* LBPMATCH module=EBOOT.BIN start=0x08a45408 end=0x08a45530 symbol=FUN_08a45408 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"
template <class T>
static inline void clearList(List_088adcb8<T> &list)
{
    typedef Node_088adcb8<T> Node;
    Node *end = static_cast<Node *>(&list.head);
    Node *node = static_cast<Node *>(list.head.next);
    while (node != end) {
        Node *dead = node;
        node = static_cast<Node *>(node->next);
        FUN_08adbc24(DAT_08be84a0, dead, sizeof(Node));
    }
    list.head.next = &list.head;
    list.head.prev = &list.head;
}

struct Owner_08a45408 {
    char unk_00[56];
    List_088adcb8<void *> unk_38;
    List_088adcb8<void *> unk_40;
    List_088adcb8<void *> unk_48;
};
extern "C" {
int FUN_08a45114(Owner_08a45408 *self);
void FUN_08a44b84(List_088adcb8<void *> *list);
void FUN_08a44af8(List_088adcb8<void *> *list);
}

extern "C" int FUN_08a45408(Owner_08a45408 *self)
{
    int result = FUN_08a45114(self);
    if (result) {
        FUN_08a44b84(&self->unk_40);
        FUN_08a44af8(&self->unk_40);
    } else {
        clearList(self->unk_38);
        clearList(self->unk_40);
        clearList(self->unk_48);
    }
    return result;
}
// Differs in 2 words (74/74): operand order of two compares in the inline list clear; five forms of the loop were tried.
// near miss from lane ad1227-m19 (unreviewed)
