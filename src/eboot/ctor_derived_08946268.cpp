/* LBPMATCH module=EBOOT.BIN start=0x08946268 end=0x089462d4 symbol=FUN_08946268 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08945974.cpp; unverified fix2 exact match verified (Codex); names and types await human review. */
#include "lbp/derived_08bb7270.h"
extern "C" {
    void FUN_08944bf0(void *o);
    void FUN_08a9c304(void *o, void *t);
    void FUN_0894a258(void *o);
}
extern void *DAT_08bb7270[], *DAT_08bb7378[], *DAT_08bb738c[];



extern "C" void FUN_08946268(Derived_08bb7270 *o)
{
    FUN_08944bf0(o);
    o->vtable = DAT_08bb7270;
    Slice_08bb7270 t;
    t.text = 0;
    t.length = 0;
    FUN_08a9c304(o->name, &t);
    o->unk_60 = 0;
    o->unk_64 = 0;
    FUN_0894a258(&o->vtable_68);
    o->vtable = DAT_08bb7378;
    o->vtable_68 = DAT_08bb738c;
}
