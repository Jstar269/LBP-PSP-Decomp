/* LBPMATCH module=EBOOT.BIN start=0x088e79f0 end=0x088e7a78 symbol=FUN_088e79f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/page_stack_088e61fc.h"
extern "C" void FUN_088e79f0(PageStack *self)
{
    if (!self->open.empty())
        self->open.back()->v8();
    self->deleteClosed();
}
