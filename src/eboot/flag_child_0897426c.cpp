/* LBPMATCH module=EBOOT.BIN start=0x0897426c end=0x08974298 symbol=FUN_0897426c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Child_0897426c {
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
    unsigned flags;
};
struct Owner_0897426c {
    char unk_00[20];
    Child_0897426c *child;
};
extern "C" void FUN_0897426c(Owner_0897426c *self)
{
    if (self->child) {
        self->child->flags |= 0x200;
        self->child->v9();
    }
}
