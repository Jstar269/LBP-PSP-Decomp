/* LBPMATCH module=EBOOT.BIN start=0x08a3f5c8 end=0x08a3f6e4 symbol=FUN_08a3f5c8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/pointer_list_erase.h"

struct Owner_08a3f5c8 {
    int unk_00;
    PayloadList items;
    void *current;
    int priority;
};
inline void *operator new(unsigned, void *place) throw() { return place; }
extern "C" void *FUN_08adbb84(void *heap, unsigned size);
extern "C" void FUN_08b88fac(ListLink *node, ListLink *position);

static inline void removeItem(PayloadList *list, void *const &key)
{
    PayloadIterator it = list->begin();
    const PayloadIterator end = list->end();
    while (it != end) {
        PayloadIterator next = it;
        ++next;
        if (*it == key)
            Erase(it);
        it = next;
    }
}
static inline void pushBack(PayloadList *list, void *const &item)
{
    ListNode *node = static_cast<ListNode *>(FUN_08adbb84(DAT_08be84a0, sizeof(ListNode)));
    new (&node->data) void *(item);
    FUN_08b88fac(reinterpret_cast<ListLink *>(node), &list->head);
}

extern "C" void FUN_08a3f5c8(Owner_08a3f5c8 *self, void *item, int priority)
{
    if (priority < self->priority) {
        self->priority = priority;
        if (self->current)
            removeItem(&self->items, self->current);
        self->current = item;
        pushBack(&self->items, item);
    }
}
// Differs in 2 words (71/71): register or order choice around the item store; the best of the forms tried.
// near miss from lane ad1227-m19 (unreviewed)
