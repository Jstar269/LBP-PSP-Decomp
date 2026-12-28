/* LBPMATCH module=EBOOT.BIN start=0x0880f88c end=0x0880f9b0 symbol=FUN_0880f88c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

struct Listener_0880f88c;
struct ListenerOps_0880f88c {
    void *unk_000[62];
    void (*second)(Listener_0880f88c *, void *, int);
    void *unk_0fc[13];
    void (*first)(Listener_0880f88c *, void *, int);
};
struct Listener_0880f88c {
    ListenerOps_0880f88c *ops;
};

struct ListenerNode_0880f88c : RbNode {
    int key;
    Listener_0880f88c *listener;
};


struct Registry_0880f88c {
    char unk_00[24];
    RbTree maps[1];
};

struct Event_0880f88c {
    int unk_00;
    void *data;
};

struct Groups_0880f88c {
    char unk_000[752];
    int first[4];
    int second[3];
};

extern "C" Registry_0880f88c *FUN_08a50fbc();
extern "C" RbNode *FUN_08b898a0(RbNode *);

extern "C" void FUN_0880f88c(Groups_0880f88c *self, Event_0880f88c *event)
{
    for (int i = 0; i < 4; ++i) {
        RbTree &map = FUN_08a50fbc()->maps[self->first[i]];
        for (RbNode *node = map.header.left; node != &map.header; node = FUN_08b898a0(node)) {
            Listener_0880f88c *listener = static_cast<ListenerNode_0880f88c *>(node)->listener;
            listener->ops->first(listener, event->data, 0);
        }
    }
    for (int i = 0; i < 3; ++i) {
        RbTree &map = FUN_08a50fbc()->maps[self->second[i]];
        for (RbNode *node = map.header.left; node != &map.header; node = FUN_08b898a0(node)) {
            Listener_0880f88c *listener = static_cast<ListenerNode_0880f88c *>(node)->listener;
            listener->ops->second(listener, event->data, 0);
        }
    }
}
