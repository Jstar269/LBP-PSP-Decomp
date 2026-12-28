/* LBPMATCH module=EBOOT.BIN start=0x0890417c end=0x08904190 symbol=FUN_0890417c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +44 of its third argument; exact match verified; names and types await human review. */
struct Sink_0890417c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_0890417c {
    char unk_0[44];
    Sink_0890417c *sink;
};
extern "C" void FUN_0890417c(void *, void *, Ctx_0890417c *ctx)
{
    ctx->sink->v5();
}
