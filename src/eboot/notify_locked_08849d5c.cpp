/* LBPMATCH module=EBOOT.BIN start=0x08849d5c end=0x08849dbc symbol=FUN_08849d5c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile notification flag and listener (ordered store and reload); exact match verified; names and types await human review. */
#include "lbp/request_table.h"

extern "C" void FUN_0888b8c4(void *);
extern "C" void FUN_0888b8cc(void *);

extern "C" void FUN_08849d5c(RequestTable *table)
{
    FUN_0888b8c4(table->job);
    table->notified = true;
    if (table->listener)
        table->listener->notify();
    FUN_0888b8cc(table->job);
}
