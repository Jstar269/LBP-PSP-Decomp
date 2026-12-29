/* LBPMATCH module=EBOOT.BIN start=0x08823500 end=0x08823750 symbol=_ZN9PodVectorIjE11fill_insertE14VectorIteratorIjEjRKj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b01, Claude Code, claude-opus-5-6); near miss, NOT exact: 149 words for 148, 12 instructions differ; names and types await human review. */
#include "lbp/std_vector.h"

template void PodVector<unsigned>::fill_insert(VectorIterator<unsigned>, unsigned, const unsigned &);

// std::vector::_M_fill_insert from std_vector.h. Two places differ: retail keeps the old end in a register when it stores the new end
// after filling (ours reads this->finish again after the loop), and keeps n in a2 where ours copies it to t0.
// Tried: gcc404xs-O2 (158 words), gcc410-O2 (170); gcc410-Os and gcc402x-Os do not link (__gxx_personality_v0).
// Next: the call with old_finish.at in place of this->finish in fill_n, and an element type that is a pointer. Family 0x0889e278.
// near miss from lane ad1227-b01 (unreviewed)
