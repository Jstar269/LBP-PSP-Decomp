/* LBPMATCH module=EBOOT.BIN start=0x089f6e1c end=0x089f6e30 symbol=FUN_089f6e1c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +36 of its third argument; exact match verified; names and types await human review. */
struct Sink_089f6e1c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_089f6e1c {
    char unk_0[36];
    Sink_089f6e1c *sink;
};
extern "C" void FUN_089f6e1c(void *, void *, Ctx_089f6e1c *ctx)
{
    ctx->sink->v5();
}
