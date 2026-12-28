/* LBPMATCH module=EBOOT.BIN start=0x08892868 end=0x08892928 symbol=FUN_08892868 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

struct Node_08892868 : RbNode {
    char unk_10[16];
    char value[4];
};
enum State_08892868 { STATE_7_08892868 = 7 };
struct Queue_08892868 {
    unsigned tail;
    unsigned head;
    unsigned size;
    bool active;
    char unk_0d[3];
    char pool[24];
    State_08892868 *states;
};
struct Obj_08892868 {
    int unk_00;
    void (*callback)(void *, void *);
    void *argument;
    Queue_08892868 *queue;
    RbTree map;
};
extern "C" RbNode *FUN_08b898a0(RbNode *);
extern "C" void FUN_08891aa8(RbTree *);
extern "C" void FUN_088927c8(char *);

extern "C" void FUN_08892868(Obj_08892868 *self)
{
    if (self->callback) {
        RbTree *map = &self->map;
        for (RbNode *node = map->header.left; node != &map->header; node = FUN_08b898a0(node))
            self->callback(static_cast<Node_08892868 *>(node)->value, self->argument);
    }
    FUN_08891aa8(&self->map);
    Queue_08892868 *queue = self->queue;
    if (queue) {
        for (unsigned i = queue->head; i != queue->tail; i = (i + 1) & (queue->size - 1))
            queue->states[i] = STATE_7_08892868;
        queue->head = 0;
        queue->tail = 0;
        FUN_088927c8(queue->pool);
        queue->active = false;
    }
}
