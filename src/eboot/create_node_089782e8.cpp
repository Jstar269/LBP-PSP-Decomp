/* LBPMATCH module=EBOOT.BIN start=0x089782e8 end=0x08978424 symbol=FUN_089782e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/FUN_08978d44.c; exact match verified; names and types await human review. */
struct PlainRef_089782e8;
struct PlainRefVtbl_089782e8 {
    void *slot0;
    void (*destroy)(PlainRef_089782e8 *);
};

struct PlainRef_089782e8 {
    const PlainRefVtbl_089782e8 *vt;
    int refs;
};

struct PlainRefPtr_089782e8 {
    PlainRef_089782e8 *p;

    PlainRefPtr_089782e8(PlainRef_089782e8 *q) : p(q)
    {
        if (p != 0)
            ++p->refs;
    }

    ~PlainRefPtr_089782e8()
    {
        if (p != 0 && --p->refs == 0)
            p->vt->destroy(p);
    }

    PlainRefPtr_089782e8 &operator=(const PlainRefPtr_089782e8 &o)
    {
        PlainRef_089782e8 *q = o.p;
        if (q != 0)
            ++q->refs;
        PlainRef_089782e8 *old = p;
        p = q;
        if (old != 0 && --old->refs == 0)
            old->vt->destroy(old);
        return *this;
    }
};

struct Node_089782e8;

struct Owner_089782e8 {
    char pad_00[0x18];
    Node_089782e8 **table_18;
    int unk_1c;
    Node_089782e8 *first_20;
};

struct Node_089782e8 {
    int unk_00;
    int unk_04;
    Owner_089782e8 *owner_08;
    int idx_0c;
    char pad_10[0x1c];
    PlainRefPtr_089782e8 ref_2c;
    int unk_30;
    int unk_34;
};

struct Ctx_089782e8 {
    Owner_089782e8 *owner_00;
    void *sub_04;
};

extern "C" {
    void *FUN_08974aa4(void *sub, int arg2);
    void *FUN_08a9e838(unsigned size);
    void FUN_0897a248(Node_089782e8 *node, int arg1, void *res, bool flag);
    void FUN_0897a15c(Node_089782e8 *node, void *arg3, int arg4);
}

extern "C" Node_089782e8 *FUN_089782e8(Ctx_089782e8 *ctx, int arg1, int arg2, void *arg3, PlainRef_089782e8 **ref_ptr, bool flag)
{
    Owner_089782e8 *owner = ctx->owner_00;
    void *res = FUN_08974aa4(ctx->sub_04, arg2);
    Node_089782e8 *node = static_cast<Node_089782e8 *>(FUN_08a9e838(sizeof(Node_089782e8)));
    FUN_0897a248(node, arg1, res, !flag);
    node->owner_08 = owner;
    int idx = node->idx_0c;
    owner->table_18[idx] = node;
    if (idx == 0)
        owner->first_20 = owner->table_18[0];
    if (arg3 != 0)
        FUN_0897a15c(node, arg3, 0);
    node->ref_2c = PlainRefPtr_089782e8(*ref_ptr);
    return node;
}
