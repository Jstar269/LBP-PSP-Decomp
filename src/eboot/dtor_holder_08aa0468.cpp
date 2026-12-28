/* LBPMATCH module=EBOOT.BIN start=0x08aa0468 end=0x08aa04cc symbol=FUN_08aa0468 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" {
    extern void *DAT_08bcad38[];
    void FUN_08a9fa34(void *);
    void FUN_08a9e0cc(void *);
    void FUN_08a9ade0(void *);
}
struct Inner_08aa0468 { virtual ~Inner_08aa0468(); };
struct Holder_08aa0468 { Inner_08aa0468 *ptr; };
struct Obj_08aa0468 {
    void **vtable;
    Holder_08aa0468 *holder;
};
extern "C" void FUN_08aa0468(Obj_08aa0468 *self)
{
    Inner_08aa0468 *first = self->holder->ptr;
    self->vtable = DAT_08bcad38;
    FUN_08a9fa34(first);
    delete self->holder->ptr;
    FUN_08a9e0cc(self->holder);
    FUN_08a9ade0(self);
}
