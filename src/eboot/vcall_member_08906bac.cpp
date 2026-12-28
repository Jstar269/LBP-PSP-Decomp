/* LBPMATCH module=EBOOT.BIN start=0x08906bac end=0x08906bc0 symbol=FUN_08906bac lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 5 of the object at +72 of its third argument; exact match verified; names and types await human review. */
struct Sink_08906bac {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ctx_08906bac {
    char unk_0[72];
    Sink_08906bac *sink;
};
extern "C" void FUN_08906bac(void *, void *, Ctx_08906bac *ctx)
{
    ctx->sink->v5();
}
