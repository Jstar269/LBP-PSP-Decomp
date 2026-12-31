/* LBPMATCH module=EBOOT.BIN start=0x0893dacc end=0x0893ddec symbol=FUN_0893dacc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the payload is read through an accessor, which keeps the later null test of the resource. */
#include "lbp/load_manager_0893843c.h"

extern "C" {
    void *FUN_08a9e824(unsigned size);
    RbNode *FUN_08b898a0(RbNode *);
    void FUN_08932060();
    void FUN_0894e7c8();
    void FUN_0894ebcc();
    void FUN_08939588(MessageRefPtr *first, MessageRefPtr *last, int depth_limit, MessageComp comp);
    void FUN_08938c20(MessageRefPtr *first, MessageRefPtr *last, MessageComp comp);
}
void *operator new[](unsigned size);

struct ResourceHolder_0893dacc {
    NamedResource *p;

    ResourceHolder_0893dacc(NamedResource *resource) : p(resource)
    {
        if (p)
            p->retain();
    }
    ~ResourceHolder_0893dacc()
    {
        if (p)
            FUN_088050b8(p);
    }
};
struct WaitingNode_0893dacc : RbNode {
    unsigned key;
    MessageRefPtr message;
};

/* std::__lg and std::sort. */
static inline int log2_of(int n)
{
    int k = 0;
    for (; n != 1; n >>= 1)
        ++k;
    return k;
}

static inline void sort(MessageRefPtr *first, MessageRefPtr *last, MessageComp comp)
{
    if (first != last) {
        FUN_08939588(first, last, log2_of(last - first) * 2, comp);
        FUN_08938c20(first, last, comp);
    }
}

static inline void pop_front(ListLink *list)
{
    LoadTaskNode *node = static_cast<LoadTaskNode *>(list->next);
    FUN_08b88fc8(node);
    node->task.~LoadTaskRef();
    freeTreeNode(node, sizeof(*node));
}

/* Starts the first resource that came in and puts the messages that waited for it in order. */
extern "C" void FUN_0893dacc(LoadManager *self)
{
    if (self->incoming.next == &self->incoming)
        return;

    LoadTaskRef task(static_cast<LoadTaskNode *>(self->incoming.next)->task);
    pop_front(&self->incoming);
    FUN_0893838c(&self->active, &task);
    ResourceHolder_0893dacc resource(task.p->resource);
    ResourceService *payload = resource.p->payload();
    payload->start(FUN_08932060, 0, 0, 0, FUN_0894e7c8, FUN_0894ebcc);
    RbTree &waiting = self->waiting;
    if (waiting.count) {
        int count = waiting.count;
        self->sorted_group = task.p->group;
        self->sorted_count = count;
        self->sorted = new MessageRefPtr[count];
        int i = 0;
        for (RbNode *at = waiting.header.left; at != &waiting.header; at = FUN_08b898a0(at))
            self->sorted[i++] = static_cast<WaitingNode_0893dacc *>(at)->message;
        sort(self->sorted, self->sorted + self->sorted_count, MessageComp());
        FUN_088b83c8(&waiting);
    }
}
