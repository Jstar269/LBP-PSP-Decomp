/* LBPMATCH module=EBOOT.BIN start=0x08872bb8 end=0x08872cf4 symbol=FUN_08872bb8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/posted_message.h"
#include "lbp/std_tree.h"

extern "C" void FUN_08b88fc8(void *node);
extern "C" PostedRef **FUN_08859c80(PostedRef **dst, PostedRef **src);

struct Node_08872bb8 {
    Node_08872bb8 *next;
    Node_08872bb8 *prev;
    int val;
    PostedRef *ref;
};

struct List_08872bb8 {
    Node_08872bb8 head;
};

extern "C" void FUN_08872ad8(List_08872bb8 *self, Node_08872bb8 *pos, Node_08872bb8 *first, Node_08872bb8 *last);

static inline void free_node_08872bb8(Node_08872bb8 *n)
{
    FUN_08b88fc8(n);
    releaseMessage(n->ref);
    SysHeap *heap = sys_heap();
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, n, sizeof(Node_08872bb8));
    FUN_08ad2810(heap->lock);
}

extern "C" List_08872bb8 *FUN_08872bb8(List_08872bb8 *self, List_08872bb8 *other)
{
    if (self != other) {
        Node_08872bb8 *it1 = self->head.next;
        Node_08872bb8 *it2 = other->head.next;
        Node_08872bb8 *end1 = &self->head;
        Node_08872bb8 *end2 = &other->head;
        for (; it1 != end1 && it2 != end2; it1 = it1->next, it2 = it2->next) {
            it1->val = it2->val;
            FUN_08859c80(&it1->ref, &it2->ref);
        }
        if (it2 == end2) {
            while (it1 != end1) {
                Node_08872bb8 *next = it1->next;
                free_node_08872bb8(it1);
                it1 = next;
            }
        } else {
            FUN_08872ad8(self, end1, it2, end2);
        }
    }
    return self;
}
// NEAR 37 instrs (79/79 words): exact size and erase loop match; register swap s1/s2 between it1/other and loop branch layout; ruled out DAT_08be84ac vs sys_heap(), named end1/end2.
// near miss from lane ad1227-m07 (unreviewed)
