/* LBPMATCH module=EBOOT.BIN start=0x0885f3f8 end=0x0885f500 symbol=FUN_0885f3f8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: the clear and its last callee return a short (retail makes no sibling call here); exact match verified; names and types await human review. */
#include "lbp/posted_message.h"
#include "lbp/rd2a_list.h"
#include "lbp/locked_tree_heap.h"

struct Owner_0885f3f8;
extern "C" void FUN_088432e8(void *);
extern "C" void FUN_0885e1d4(void *);
extern "C" void FUN_08869960(void *);
extern "C" short FUN_08878d74(Owner_0885f3f8 *);

struct PendingIter_0885f3f8 {
    ListNode *node;
    PendingIter_0885f3f8(ListNode *n) : node(n) {}
    bool operator!=(const PendingIter_0885f3f8 &o) const { return node != o.node; }
};
struct Pending_0885f3f8 {
    ListNode *next, *prev;
    PendingIter_0885f3f8 begin() { return next; }
    PendingIter_0885f3f8 end() { return reinterpret_cast<ListNode *>(this); }
    void clear() {
        PendingIter_0885f3f8 last = end();
        for (PendingIter_0885f3f8 it = begin(); it != last;) {
            ListNode *node = it.node;
            it.node = node->next;
            releaseMessage(static_cast<PostedRef *>(node->data));
            freeTreeNode(node, sizeof(*node));
        }
        next = reinterpret_cast<ListNode *>(this);
        prev = reinterpret_cast<ListNode *>(this);
    }
};
struct Owner_0885f3f8 {
    char unk_000[200];
    int unk_0c8;
    char unk_0cc[576 - 204];
    char unk_240[72];
    Pending_0885f3f8 pending;
    char unk_290[28];
    void *unk_2ac;
};

extern "C" short FUN_0885f3f8(Owner_0885f3f8 *self)
{
    self->unk_0c8 = 1;
    FUN_088432e8(self->unk_240);
    self->pending.clear();
    FUN_0885e1d4(self->unk_290);
    FUN_08869960(self->unk_2ac);
    return FUN_08878d74(self);
}
