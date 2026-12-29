/* LBPMATCH module=EBOOT.BIN start=0x08871290 end=0x088713cc symbol=FUN_08871290 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/request_handle.h"
#include "lbp/locked_tree_heap.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" void *FUN_08adbb84(void *heap, unsigned size);
extern "C" void FUN_08b88fac(void *node, void *pos);

struct Node_08871290 {
    Node_08871290 *next;
    Node_08871290 *prev;
    RequestHandle ref;
};

extern "C" void FUN_08871290(void *unused, void *pos, Node_08871290 *first, Node_08871290 *last)
{
    for (Node_08871290 *n = first; n != last; n = n->next) {
        RequestHandle item(n->ref);
        SysHeap *heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        Node_08871290 *node = (Node_08871290 *)FUN_08adbb84(heap, sizeof(Node_08871290));
        FUN_08ad2810(heap->lock);
        new (&node->ref) RequestHandle(item);
        FUN_08b88fac(node, pos);
    }
}
