/* LBPMATCH module=EBOOT.BIN start=0x089d9610 end=0x089d96fc symbol=FUN_089d9610 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"

struct Owner_089d9610 : BaseWidget {
    char unk_18[28];
    BaseWidget *child;
    char unk_38[136];
    WidgetRect target;
};

extern "C" void FUN_089d9610(Owner_089d9610 *self)
{
    self->follow(self->target);
    self->child->slot9();
}
