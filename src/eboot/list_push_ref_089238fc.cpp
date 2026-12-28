/* LBPMATCH module=EBOOT.BIN start=0x089238fc end=0x089239d0 symbol=FUN_089238fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"
inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" void *FUN_08adbb84(AppHeap *heap, int size);
extern "C" void FUN_08b88fac(void *node, void *pos);
extern "C" int DAT_08bef8f4;
struct Obj_089238fc { char pad_00[4]; int rc; };
struct Ref_089238fc {
    Obj_089238fc *p;
    Ref_089238fc(const Ref_089238fc &o) {
        Obj_089238fc *q = o.p;
        p = q;
        if (q) { FUN_08ad3088(&DAT_08bef8f4); ++q->rc; FUN_08ad2810(&DAT_08bef8f4); }
    }
};
struct Node_089238fc { Node_089238fc *next; Node_089238fc *prev; Ref_089238fc item; };
struct Queue_089238fc {
    char unk_00[8];
    char lock[152];
    Node_089238fc *head;
};
extern Queue_089238fc *DAT_08bef76c;
extern "C" void FUN_089238fc(const Ref_089238fc *src)
{
    Queue_089238fc *queue = DAT_08bef76c;
    FUN_08ad3088(queue->lock);
    Node_089238fc **end = &queue->head;
    AppHeap *heap = sys_heap();
    FUN_08ad3088(heap->lock);
    Node_089238fc *n = (Node_089238fc *)FUN_08adbb84(heap, sizeof(Node_089238fc));
    FUN_08ad2810(heap->lock);
    new (&n->item) Ref_089238fc(*src);
    FUN_08b88fac(n, end);
    FUN_08ad2810(queue->lock);
}
