/* LBPMATCH module=EBOOT.BIN start=0x0884b36c end=0x0884b410 symbol=FUN_0884b36c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile flag bytes (they stay out of the delay slots); names and types await human review. */
#include "lbp/request_table.h"

extern "C" int FUN_0884a9cc(RequestTable::Slots *slots, RequestHandle *out);
extern "C" void FUN_0884b2cc(RequestIndex *index);

extern "C" void FUN_0884b36c(RequestTable *self)
{
    if (self->flushed)
        return;
    RequestHandle request;
    while (FUN_0884a9cc(&self->slots, &request))
        ;
    FUN_0884b2cc(&self->index);
    self->flushed = true;
}
