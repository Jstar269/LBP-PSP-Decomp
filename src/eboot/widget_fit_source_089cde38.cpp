/* LBPMATCH module=EBOOT.BIN start=0x089cde38 end=0x089cdef4 symbol=FUN_089cde38 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_widget_089ccd68.h"

struct Extent_089cde38 {
    int unk_00;
    short width, unk_06;
    short height;
};

struct Fitted_089cde38 : UiWidget {
    char pad_18[12];
    Extent_089cde38 *source;
};

extern "C" void FUN_089cde38(Fitted_089cde38 *self)
{
    self->set_size(self->source->width, self->source->height);
}
