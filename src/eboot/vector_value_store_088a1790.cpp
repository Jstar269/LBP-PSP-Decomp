/* LBPMATCH module=EBOOT.BIN start=0x088a1790 end=0x088a17c0 symbol=FUN_088a1790 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: declared to return a value it does not set (this alone gives retail's registers). */
#include "lbp/indexed_value_088a1604.h"

extern "C" int FUN_088a1790(VectorValue_088a1604 *self, int index, const Vec3_088a1604 &value)
{
    self->values[index] = value;
}
