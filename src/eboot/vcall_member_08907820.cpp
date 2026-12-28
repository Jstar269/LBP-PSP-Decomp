/* LBPMATCH module=EBOOT.BIN start=0x08907820 end=0x08907834 symbol=FUN_08907820 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +48 of its third argument; exact match verified; names and types await human review. */
struct Sink_08907820 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_08907820 {
    char unk_0[48];
    Sink_08907820 *sink;
};
extern "C" void FUN_08907820(void *, void *, Ctx_08907820 *ctx)
{
    ctx->sink->v5();
}
