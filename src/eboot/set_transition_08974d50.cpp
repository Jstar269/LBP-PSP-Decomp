/* LBPMATCH module=EBOOT.BIN start=0x08974d50 end=0x08974d60 symbol=FUN_08974d50 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/page_transition_089787dc.h"

extern "C" void FUN_08974d50(Transition_089787dc *transition, Drawable_089df154 *from,
                               Drawable_089df154 *to, float duration)
{
    transition->from = from;
    transition->to = to;
    transition->duration = duration;
}
