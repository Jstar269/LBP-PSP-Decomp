/* LBPMATCH module=EBOOT.BIN start=0x088a1664 end=0x088a16d0 symbol=_ZThn12_N20VectorValue_088a16049sendValueEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/listener_table_0889d0dc.h"
#include "lbp/indexed_value_088a1604.h"

inline void VectorValue_088a1604::sendValue()
{
    int index = FUN_0889d08c(FUN_0889d194());
    FUN_0889ce84(&values[index], sizeof(values[0]), kind(DAT_08bee3d4), 80);
}

/* The key function: defining it emits the vtable, and with it the inline method behind its this-adjusting thunk. Its
   own body is not part of the compared range. */
void VectorValue_088a1604::v0()
{
}
