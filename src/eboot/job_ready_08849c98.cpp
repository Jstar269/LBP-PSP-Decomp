/* LBPMATCH module=EBOOT.BIN start=0x08849c98 end=0x08849cc0 symbol=FUN_08849c98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile job state (two independent reads); exact match verified; names and types await human review. */
#include "lbp/done_flag_08864658.h"

extern "C" bool FUN_08849c98(const DoneFlag_08864658 *job)
{
    return job->ready();
}
