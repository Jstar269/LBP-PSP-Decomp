/* LBPMATCH module=EBOOT.BIN start=0x08a55f00 end=0x08a55fbc symbol=FUN_08a55f00 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5); form worked out from the notes of its near miss; MATCH-PENDING matching idiom: the pointer and the count belong to a base class of the cursor, and the mode is a char pointer; exact match verified; names and types await human review. */
#include "lbp/serial_stream.h"

extern "C" void FUN_08a55f00(SerialStream *s, const int *p)
{
  s->put(p[0]);
  s->put(p[1]);
}
// Ptr and count belong to a base class and are advanced in its member function, and ptr has the same pointer type as mode. GCC then no longer knows that the store of
// ptr and the later load of mode touch different fields, so both updates finish before the second write starts.
