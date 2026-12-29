/* LBPMATCH module=EBOOT.BIN start=0x089e0360 end=0x089e04a8 symbol=FUN_089e0360 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct Item_089e0360 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int v0c(int arg);
    unsigned int flags;
};

struct NodeBase_089e0360 {
    NodeBase_089e0360 *next;
    NodeBase_089e0360 *prev;
};

struct Node_089e0360 : NodeBase_089e0360 {
    Item_089e0360 *item;
};

struct Obj_089e0360 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    unsigned int flags;
    char pad_08[0x10];
    NodeBase_089e0360 head;
    Node_089e0360 *cur;
    Node_089e0360 *prev;
    char pad_28[8];
    unsigned int idx;
    void *obj_34;
    int id_38;
};

extern "C" {
    void FUN_089dfdd4(Obj_089e0360 *self, int arg, NodeBase_089e0360 **out, unsigned int *idx);
    void FUN_089e0608(void *obj, Item_089e0360 *item);
    void FUN_089757c0(int id);
}

static inline bool is_selectable_089e0360(Item_089e0360 *it)
{
    if (it->flags & 0x400)
        return false;
    return (it->flags & 0x4) != 0;
}

extern "C" int FUN_089e0360(Obj_089e0360 *self, int arg)
{
    NodeBase_089e0360 *end = &self->head;
    if (self->cur == end)
        return 1;
    if (!is_selectable_089e0360(self->cur->item))
        self->v3c();
    if (!self->cur->item->v0c(arg))
        return 0;

    unsigned int idx = 0;
    NodeBase_089e0360 *found = end;
    FUN_089dfdd4(self, arg, &found, &idx);
    if (found == end)
        return 1;

    self->idx = idx;
    Node_089e0360 *node = static_cast<Node_089e0360 *>(found);
    if (is_selectable_089e0360(node->item)) {
        Node_089e0360 *old = self->cur;
        self->cur = node;
        self->prev = old;
        if (self->flags & 0x200)
            FUN_089e0608(self->obj_34, self->cur->item);
        self->flags |= 0x1000;
    }
    if (self->prev != end)
        FUN_089757c0(self->id_38);
    return 0;
}
// NEAR 95 words differ (95/82 words): cc=gcc404xs-O2 emits different branch layout for 0x400/0x4 flag checks and stack-frame size (32 vs 48).
// Fixed NodeBase (8B) so cur is at +32, prev +36, idx +48. Needs gcc171-O2 / predicate shape exploration.
// near miss from lane ad1227-m05 (unreviewed)
