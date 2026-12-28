/* LBPMATCH module=EBOOT.BIN start=0x0890780c end=0x08907820 symbol=FUN_0890780c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 4 of the object at +48 of its third argument; exact match verified; names and types await human review. */
struct Sink_0890780c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct Ctx_0890780c {
    char unk_0[48];
    Sink_0890780c *sink;
};
extern "C" void FUN_0890780c(void *, void *, Ctx_0890780c *ctx)
{
    ctx->sink->v4();
}
