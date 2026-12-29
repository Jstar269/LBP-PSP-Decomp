/* LBPMATCH module=EBOOT.BIN start=0x0889d4d4 end=0x0889d530 symbol=FUN_0889d4d4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector_class_0889d4d4.h"

extern "C" StdIterator<int> FUN_0889d4d4(StdVector<int> *self, StdIterator<int> first, StdIterator<int> last)
{
    return self->erase(first, last);
}
