/* LBPMATCH module=EBOOT.BIN start=0x0884aac8 end=0x0884ab18 symbol=FUN_0884aac8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile completion byte (separate address add); exact match verified; names and types await human review. */
#include "lbp/request_table.h"

extern "C" void FUN_08887500(void *);
extern "C" void FUN_08887530(void *);
extern "C" void FUN_0888753c(void *);

extern "C" void FUN_0884aac8(RequestTable *table)
{
    FUN_08887500(table->buffer);
    DoneFlag_08864658 *flag = &table->secondary;
    flag->done = true;
    FUN_08887530(table->buffer);
    FUN_0888753c(table->buffer);
}
