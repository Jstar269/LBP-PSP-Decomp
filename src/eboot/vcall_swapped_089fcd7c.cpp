/* LBPMATCH module=EBOOT.BIN start=0x089fcd7c end=0x089fcd98 symbol=FUN_089fcd7c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 18 of its second argument with the first and the constant 0; exact match verified; names and types await human review. */
struct Callee_089fcd7c {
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
    virtual void v18(void *, int, int, int);
};
extern "C" void FUN_089fcd7c(void *self, Callee_089fcd7c *target, int x, int y)
{
    target->v18(self, x, y, 0);
}
