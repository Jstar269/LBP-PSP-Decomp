/* LBPMATCH module=EBOOT.BIN start=0x08906b98 end=0x08906bac symbol=FUN_08906b98 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 4 of the object at +72 of its third argument; exact match verified; names and types await human review. */
struct Sink_08906b98 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct Ctx_08906b98 {
    char unk_0[72];
    Sink_08906b98 *sink;
};
extern "C" void FUN_08906b98(void *, void *, Ctx_08906b98 *ctx)
{
    ctx->sink->v4();
}
