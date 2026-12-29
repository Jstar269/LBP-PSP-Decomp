/* LBPMATCH module=EBOOT.BIN start=0x08a82720 end=0x08a82750 symbol=_ZThn152_N12Obj_08a8272c4markEv lang=c++ cc=gcc404xsg-Os  */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"

struct PA_08a82720 {
    virtual void key();
    char data[148];
};
struct PB_08a82720 {
    virtual void mark();
};
struct Obj_08a8272c : PA_08a82720, PB_08a82720 {
    virtual void key();
    virtual void mark() { FUN_08a50fbc()->unk_c34 = true; }
};
void Obj_08a8272c::key()
{
}
