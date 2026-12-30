/* LBPMATCH module=EBOOT.BIN start=0x08978274 end=0x089782e8 symbol=FUN_08978274 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/page_transition_089787dc.h"

extern "C" void FUN_08978274(PageControl_089787dc *control)
{
    PageEntry_089787dc *entry = FUN_0896bc30(control->stack, TransitionRef_089787dc());
    FUN_089757c0(entry->exitSound);
}
