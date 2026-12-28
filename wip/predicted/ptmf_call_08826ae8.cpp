/* LBPMATCH module=EBOOT.BIN start=0x08826ae8 end=0x08826b24 symbol=FUN_08826ae8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp12c, Claude Sonnet 5.5), in the form that fits the notes of wip/ptmf_call_08826ae8.cpp; not compared with the retail code yet; names and types await human review. */
struct Target {
    virtual void f0();
};
typedef void (Target::*Pmf)(int);

struct Holder {
    int pad;
    Target *obj;
    Pmf pmf;
};

extern "C" void FUN_08826ae8(Holder *h, int argument)
{
    (h->obj->*h->pmf)(argument);
}
// The callback takes one argument that is passed through: a1 is live over the whole function, so the registers move up (fn a2, delta v1/a3).
