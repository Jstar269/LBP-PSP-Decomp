/* LBPMATCH module=EBOOT.BIN start=0x08962538 end=0x08962578 symbol=_ZN13Elem_0896270cC1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/selection_entry_08962538.h"

static inline void initTail(EntryTail_08962538 &tail)
{
    tail.third.p = 0;
    tail.unk_04 = -1;
    tail.shared.object = 0;
}

Elem_0896270c::Elem_0896270c()
{
    first.p = 0;
    second.p = 0;
    initTail(tail);
}
