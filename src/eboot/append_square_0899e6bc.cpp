/* LBPMATCH module=EBOOT.BIN start=0x0899e6bc end=0x0899e898 symbol=FUN_0899e6bc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/game_list_088adf30.h"
#include "lbp/ui_widget_089ccd68.h"
#include "lbp/label_context.h"

struct SquareMetrics_0899e6bc {
    char pad_00[0x10];
    int side;
};
struct SquareData_0899e6bc {
    char pad_00[12];
    SquareMetrics_0899e6bc *metrics;
};
struct SquareStyle_0899e6bc {
    int unk_00;
    SquareData_0899e6bc *data;
};

struct Square_0899e6bc {
    UiWidget *widget;
    int unk_04, unk_08, unk_0c;
};
struct SquareList_0899e6bc {
    char pad_00[0x70];
    GameList<Square_0899e6bc> entries;
    GameList<Square_0899e6bc>::iterator current;
    char pad_7c[0x18];
    UiWidget *row;
};

extern "C" void FUN_0899e6bc(SquareList_0899e6bc *self, UiWidget *widget, int a, int b, int c)
{
    int side = static_cast<SquareStyle_0899e6bc *>(DAT_08be85fc->unk_2b0)->data->metrics->side;
    Square_0899e6bc entry = { widget, a, b, c };
    self->entries.push_back(entry);
    self->current = self->entries.begin();
    widget->set_size(side, side);
    UiWidget *row = self->row;
    row->set_size(row->bounds.width, widget->bounds.height > row->bounds.height ?
                  widget->bounds.height : row->bounds.height);
}
