/* LBPMATCH module=EBOOT.BIN start=0x089dd3dc end=0x089dd504 symbol=FUN_089dd3dc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"

struct Owner_089dd3dc : BaseWidget {
    char unk_18[44];
    BaseWidget *child;
};

extern "C" void FUN_089e0f18(Owner_089dd3dc *);

extern "C" void FUN_089dd3dc(Owner_089dd3dc *self)
{
    FUN_089e0f18(self);
    BaseWidget *child = self->child;
    if (child)
        child->setRect(self->slot19()->rect);
}
