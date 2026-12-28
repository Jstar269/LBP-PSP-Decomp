/* LBPMATCH module=EBOOT.BIN start=0x08922114 end=0x08922210 symbol=FUN_08922114 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
#include "lbp/app_frame.h"
extern "C" int DAT_08bef8f4;

struct Counted_08922114 {
    int count;
    virtual void unk_slot0();
    virtual void unk_slot1();
    virtual void destroy();
    void release() {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (left == 0)
            destroy();
    }
};

struct Ref_08922114 {
    Counted_08922114 *p;
    ~Ref_08922114() {
        if (p)
            p->release();
    }
};

struct Node_08922114 {
    Node_08922114 *next;
    Node_08922114 *prev;
    Ref_08922114 item;
};

struct List_08922114 {
    Node_08922114 *next;
    Node_08922114 *prev;
    Node_08922114 *end() { return (Node_08922114 *)this; }
    void clear() {
        Node_08922114 *cur = next;
        while (cur != end()) {
            Node_08922114 *after = cur->next;
            cur->item.~Ref_08922114();
            AppHeap *heap = sys_heap();
            FUN_08ad3088(heap->lock);
            FUN_08adbc24(heap, cur, sizeof(Node_08922114));
            FUN_08ad2810(heap->lock);
            cur = after;
        }
        next = end();
        prev = end();
    }
};

struct Queue_08922114 {
    char unk_00[8];
    char lock[152];
    List_08922114 list;
};

extern "C" void FUN_08922114(Queue_08922114 *queue)
{
    List_08922114 &list = queue->list;
    FUN_08ad3088(queue->lock);
    if (list.next != list.end())
        list.clear();
    FUN_08ad2810(queue->lock);
}
// 30 words: entry test of the clear loop is rotated differently (retail bne into the loop test).
// near miss from lane ad1227-m03 (unreviewed)
