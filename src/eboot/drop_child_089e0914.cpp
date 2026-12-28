/* LBPMATCH module=EBOOT.BIN start=0x089e0914 end=0x089e096c symbol=FUN_089e0914 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct Child_089e0914 {
    int unk_00_vt_pad;
};
struct Item_089e0914 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void release();
    unsigned flags;
};
struct Obj_089e0914 {
    char unk_00[12];
    Item_089e0914 *item;
    int unk_10;
};
extern "C" void FUN_089e0914(Obj_089e0914 *self)
{
    Item_089e0914 *item = self->item;
    if (item) {
        item->release();
        item->flags &= ~0x200u;
    }
    self->unk_10 = 0;
    self->item = 0;
}
