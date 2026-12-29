/* LBPMATCH module=EBOOT.BIN start=0x089a0160 end=0x089a01dc symbol=FUN_089a0160 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Part_089a0160 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
};
struct Item_089a0160 {
    int unk_00;
    unsigned flags;
    int unk_08[10];
    Part_089a0160 *part;
};
struct Items_089a0160 {
    char unk_00[136];
    Item_089a0160 **items;
    short first;

    Item_089a0160 *item(int i) { return items[i - first]; }
};
extern "C" void FUN_089a0160(Items_089a0160 *self)
{
    for (int i = 0; i < 100; ++i) {
        Item_089a0160 *item = self->item(i);
        if ((item->flags & 4) && item->part)
            item->part->v17();
    }
}
