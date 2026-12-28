/* LBPMATCH module=EBOOT.BIN start=0x0899cb4c end=0x0899cb60 symbol=FUN_0899cb4c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +36 of its third argument; exact match verified; names and types await human review. */
struct Sink_0899cb4c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_0899cb4c {
    char unk_0[36];
    Sink_0899cb4c *sink;
};
extern "C" void FUN_0899cb4c(void *, void *, Ctx_0899cb4c *ctx)
{
    ctx->sink->v5();
}
