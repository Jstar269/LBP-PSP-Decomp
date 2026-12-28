/* LBPMATCH module=EBOOT.BIN start=0x088e6264 end=0x088e6274 symbol=FUN_088e6264 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): calls virtual slot 2 of its third argument; exact match verified; names and types await human review. */
struct Obj_088e6264 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
extern "C" void FUN_088e6264(void *, void *, Obj_088e6264 *self)
{
    self->v2();
}
