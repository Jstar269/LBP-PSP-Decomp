/* LBPMATCH module=EBOOT.BIN start=0x089f35cc end=0x089f35e0 symbol=FUN_089f35cc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +236 of its third argument; exact match verified; names and types await human review. */
struct Sink_089f35cc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_089f35cc {
    char unk_0[236];
    Sink_089f35cc *sink;
};
extern "C" void FUN_089f35cc(void *, void *, Ctx_089f35cc *ctx)
{
    ctx->sink->v5();
}
