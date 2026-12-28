/* LBPMATCH module=EBOOT.BIN start=0x089f4d08 end=0x089f4d1c symbol=FUN_089f4d08 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +44 of its third argument; exact match verified; names and types await human review. */
struct Sink_089f4d08 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_089f4d08 {
    char unk_0[44];
    Sink_089f4d08 *sink;
};
extern "C" void FUN_089f4d08(void *, void *, Ctx_089f4d08 *ctx)
{
    ctx->sink->v5();
}
