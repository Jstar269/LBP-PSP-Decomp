/* LBPMATCH module=EBOOT.BIN start=0x08904168 end=0x0890417c symbol=FUN_08904168 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 4 of the object at +44 of its third argument; exact match verified; names and types await human review. */
struct Sink_08904168 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct Ctx_08904168 {
    char unk_0[44];
    Sink_08904168 *sink;
};
extern "C" void FUN_08904168(void *, void *, Ctx_08904168 *ctx)
{
    ctx->sink->v4();
}
