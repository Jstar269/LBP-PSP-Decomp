/* LBPMATCH module=EBOOT.BIN start=0x088e9398 end=0x088e9438 symbol=FUN_088e9398 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: lastPage() reads the end pointer through a reference. */
#include "lbp/page_stack_088e61fc.h"
/* The last page, through a reference to the vector's end. */
inline Page_088f7950 *lastPage(PageStack *self)
{
    Page_088f7950 **const &finish = self->open.finish;
    return finish[-1];
}
extern "C" void FUN_088e9398(PageStack *self)
{
    if (self->open.empty())
        return;
    if (lastPage(self)->flags & 4) {
        unsigned count = self->open.size();
        if (count > 1)
            self->open.at(count - 2)->v10();
    }
    lastPage(self)->v10();
}
