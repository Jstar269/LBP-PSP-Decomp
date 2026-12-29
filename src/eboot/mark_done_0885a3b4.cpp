/* LBPMATCH module=EBOOT.BIN start=0x0885a3b4 end=0x0885a3c4 symbol=FUN_0885a3b4 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile completion byte (store before return); exact match verified; names and types await human review. */
#include "lbp/done_flag_08864658.h"

extern "C" void FUN_0885a3b4(DoneFlag_08864658 *status)
{
    status->done = true;
}
