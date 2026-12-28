/* LBPMATCH module=EBOOT.BIN start=0x089f35b8 end=0x089f35cc symbol=FUN_089f35b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 4 of the object at +236 of its third argument; exact match verified; names and types await human review. */
struct Sink_089f35b8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct Ctx_089f35b8 {
    char unk_0[236];
    Sink_089f35b8 *sink;
};
extern "C" void FUN_089f35b8(void *, void *, Ctx_089f35b8 *ctx)
{
    ctx->sink->v4();
}
