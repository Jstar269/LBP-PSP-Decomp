/* LBPMATCH module=EBOOT.BIN start=0x089cd8c4 end=0x089cd9c4 symbol=FUN_089cd8c4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"

struct Owner_089cd8c4 : BaseWidget {
    char unk_18[8];
    BaseWidget *child;
};

extern "C" void FUN_089cd8c4(Owner_089cd8c4 *self, int changes)
{
    if (self->child && (changes & (BaseWidget::Moved | BaseWidget::Resized)))
        self->follow(self->child->rect);
}
