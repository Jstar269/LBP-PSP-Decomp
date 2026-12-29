/* LBPMATCH module=EBOOT.BIN start=0x089d40e8 end=0x089d41c0 symbol=FUN_089d40e8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_widget_089ccd68.h"

struct RowNode_089d40e8 {
    RowNode_089d40e8 *next, *prev;
    int unk_08;
    UiWidget *widget;
};

struct RowList_089d40e8 : UiWidget {
    char pad_18[120];
    RowNode_089d40e8 rows;
};

extern "C" void FUN_089e01d4(RowList_089d40e8 *, unsigned what);

extern "C" void FUN_089d40e8(RowList_089d40e8 *self, unsigned what)
{
    if (what & UI_SIZE) {
        RowNode_089d40e8 *end = &self->rows;
        for (RowNode_089d40e8 *node = self->rows.next; node != end; node = node->next) {
            UiWidget *widget = node->widget;
            if (widget)
                widget->place_size(self->bounds.width, widget->bounds.height);
        }
    }
    FUN_089e01d4(self, what);
}
