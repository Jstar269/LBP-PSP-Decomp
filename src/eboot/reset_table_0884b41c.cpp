/* LBPMATCH module=EBOOT.BIN start=0x0884b41c end=0x0884b460 symbol=FUN_0884b41c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile notified byte and wide result boundary (ordinary call); exact match verified; names and types await human review. */
#include "lbp/request_table.h"

extern "C" void FUN_0884b36c(RequestTable *);
extern "C" void FUN_0884b2cc(RequestIndex *);
extern "C" long long FUN_08878d74(void *);

extern "C" int FUN_0884b41c(RequestTable *table)
{
    FUN_0884b36c(table);
    FUN_0884b2cc(&table->index);
    table->enabled = true;
    table->notified = false;
    return (int)FUN_08878d74(table);
}
