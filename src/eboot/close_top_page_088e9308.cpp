/* LBPMATCH module=EBOOT.BIN start=0x088e9308 end=0x088e9398 symbol=FUN_088e9308 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/page_stack_088e61fc.h"
extern "C" void FUN_088e9308(PageStack *self)
{
    if (!self->open.empty()) {
        Page_088f7950 *page = self->open.back();
        self->open.pop_back();
        page->v3();
        self->closed.push_back(page);
    }
}
