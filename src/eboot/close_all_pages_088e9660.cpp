/* LBPMATCH module=EBOOT.BIN start=0x088e9660 end=0x088e96ec symbol=FUN_088e9660 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/page_stack_088e61fc.h"
extern "C" void FUN_088e9660(PageStack *self)
{
    while (!self->open.empty())
        self->v14();
    self->deleteClosed();
}
