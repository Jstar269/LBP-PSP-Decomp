/* LBPMATCH module=EBOOT.BIN start=0x088a17c0 end=0x088a1800 symbol=_ZThn12_N20VectorValue_088a160410storeValueEi lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: declared to return a value it does not set (this alone gives retail's registers). */
#include "lbp/indexed_value_088a1604.h"

inline int VectorValue_088a1604::storeValue(int index)
{
    values[index] = unk_18;
}

/* The key function: defining it emits the vtable, and with it the inline method behind its this-adjusting thunk. Its
   own body is not part of the compared range. */
void VectorValue_088a1604::v0()
{
}
