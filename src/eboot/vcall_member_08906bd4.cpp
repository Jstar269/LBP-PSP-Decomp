/* LBPMATCH module=EBOOT.BIN start=0x08906bd4 end=0x08906be8 symbol=FUN_08906bd4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +104 of its third argument; exact match verified; names and types await human review. */
struct Sink_08906bd4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_08906bd4 {
    char unk_0[104];
    Sink_08906bd4 *sink;
};
extern "C" void FUN_08906bd4(void *, void *, Ctx_08906bd4 *ctx)
{
    ctx->sink->v5();
}
