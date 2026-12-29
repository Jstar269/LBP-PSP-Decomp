/* LBPMATCH module=EBOOT.BIN start=0x089d0008 end=0x089d0100 symbol=FUN_089d0008 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"

struct Owner_089d0008 : BaseWidget {
    char unk_18[12];
    BaseWidget *child;
};

extern "C" void FUN_089d0008(Owner_089d0008 *self, int changes)
{
    if (changes & (BaseWidget::Moved | BaseWidget::Resized))
        self->follow(self->child->rect);
}
