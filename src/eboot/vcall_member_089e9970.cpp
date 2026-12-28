/* LBPMATCH module=EBOOT.BIN start=0x089e9970 end=0x089e9984 symbol=FUN_089e9970 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 4 of the object at +36 of its third argument; exact match verified; names and types await human review. */
struct Sink_089e9970 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct Ctx_089e9970 {
    char unk_0[36];
    Sink_089e9970 *sink;
};
extern "C" void FUN_089e9970(void *, void *, Ctx_089e9970 *ctx)
{
    ctx->sink->v4();
}
