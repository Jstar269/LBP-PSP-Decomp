/* LBPMATCH module=EBOOT.BIN start=0x0896a86c end=0x0896a8c4 symbol=FUN_0896a86c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high); exact match verified; names and types await human review. */

struct Obj_0896a86c {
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
    unsigned int flags;

    void clear_and_run()
    {
        v10();
        flags &= ~0x200u;
    }
};

struct Parent_0896a86c {
    char pad_00[0x18];
    Obj_0896a86c *a;
    Obj_0896a86c *b;
};

extern "C" void FUN_0896a86c(Parent_0896a86c *parent)
{
    if (parent->a->flags & 1) {
        parent->a->clear_and_run();
    } else {
        parent->b->clear_and_run();
    }
}
