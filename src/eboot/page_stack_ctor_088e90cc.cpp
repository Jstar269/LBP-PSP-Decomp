/* LBPMATCH module=EBOOT.BIN start=0x088e90cc end=0x088e913c symbol=_ZN9PageStackC1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/page_stack_088e61fc.h"
PageStack::PageStack() : capacity(4)
{
    open.reserve(capacity);
    closed.reserve(capacity);
}
