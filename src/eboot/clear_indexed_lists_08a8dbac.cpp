/* LBPMATCH module=EBOOT.BIN start=0x08a8dbac end=0x08a8dc3c symbol=FUN_08a8dbac lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/indexed_list_dtor.h"

struct ListIterator_08a8dbac {
    ListNode12 *node;

    explicit ListIterator_08a8dbac(ListNode12 *at) : node(at) {}
    bool operator!=(const ListIterator_08a8dbac &other) const { return node != other.node; }
};

static inline void freeNodes(ListIterator_08a8dbac it, ListIterator_08a8dbac end)
{
    while (it != end) {
        ListNode12 *next = it.node->next;
        FUN_08adbc24(DAT_08be84a0, it.node, sizeof(ListNode12));
        it.node = next;
    }
}

extern "C" void FUN_08a8dbac(IndexedListTable *table)
{
    for (int i = 0; i < 17; ++i) {
        List12 &list = table->lists[i];
        ListNode12 *end = reinterpret_cast<ListNode12 *>(&list);
        freeNodes(ListIterator_08a8dbac(list.next), ListIterator_08a8dbac(end));
        list.next = end;
        list.prev = end;
    }
}
