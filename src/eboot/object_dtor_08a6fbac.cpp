/* LBPMATCH module=EBOOT.BIN start=0x08a6fbac end=0x08a6fbc8 symbol=_ZN12Obj_08a6fbfcD2Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

/* Base-object destructor; obj_dtor_thunk_08a6fbc8.cpp has the complete-object one. */
struct Base_08a37bc8 : Primary_08a6fbac, Second_08a6fbac {
    virtual ~Base_08a37bc8();
};
struct Obj_08a6fbfc : Base_08a37bc8 {
    virtual ~Obj_08a6fbfc();
};
Obj_08a6fbfc::~Obj_08a6fbfc()
{
}
