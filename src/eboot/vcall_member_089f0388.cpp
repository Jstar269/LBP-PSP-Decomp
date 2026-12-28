/* LBPMATCH module=EBOOT.BIN start=0x089f0388 end=0x089f039c symbol=FUN_089f0388 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +36 of its third argument; exact match verified; names and types await human review. */
struct Sink_089f0388 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_089f0388 {
    char unk_0[36];
    Sink_089f0388 *sink;
};
extern "C" void FUN_089f0388(void *, void *, Ctx_089f0388 *ctx)
{
    ctx->sink->v5();
}
