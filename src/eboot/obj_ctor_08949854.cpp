/* LBPMATCH module=EBOOT.BIN start=0x08949854 end=0x089498e8 symbol=_ZN16Buffers_089499a8C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/obj_ctor_08949724.cpp; shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#define LBP_FLAT_SESSION_CTOR
#include "lbp/buffers_089499a8.h"

extern void *DAT_08bb76f0[];

Buffers_089499a8::Buffers_089499a8()
{
    vtable = DAT_08bb76f0;
    memset(&arrays, 0, sizeof(arrays));
}
