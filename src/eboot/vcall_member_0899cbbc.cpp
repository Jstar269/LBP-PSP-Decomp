/* LBPMATCH module=EBOOT.BIN start=0x0899cbbc end=0x0899cbd0 symbol=FUN_0899cbbc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 4 of the object at +36 of its third argument; exact match verified; names and types await human review. */
struct Sink_0899cbbc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct Ctx_0899cbbc {
    char unk_0[36];
    Sink_0899cbbc *sink;
};
extern "C" void FUN_0899cbbc(void *, void *, Ctx_0899cbbc *ctx)
{
    ctx->sink->v4();
}
