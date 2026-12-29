/* LBPMATCH module=EBOOT.BIN start=0x089d5bfc end=0x089d5d38 symbol=FUN_089d5bfc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/ui_item_089b7bc4.h"

struct GridItem_089d5bfc : UiItem {
    char pad_18[148];
    short step_x, step_y, gap_x, gap_y;
    unsigned short column;
    unsigned short row;
    unsigned short offset_y;
    char pad_ba[10];
    void *scroll;

    void setSize(short width, short height)
    {
        if (bounds.width == width && bounds.height == height)
            return;
        bounds.width = width;
        bounds.height = height;
        unsigned all = flags | 32;
        if (parent)
            parent->childChanged(all);
        if (transform) {
            transform->fit(&bounds);
        }
    }
};

extern "C" {
void FUN_089d54a8(GridItem_089d5bfc *, int row);
void FUN_089d3f84(GridItem_089d5bfc *, unsigned char);

void FUN_089d5bfc(GridItem_089d5bfc *item, int column, int row, unsigned char move)
{
    short new_row = row;
    FUN_089d54a8(item, row);
    short new_column = column;
    item->column = column;
    item->row = row;
    if (move) {
        short width = new_row * (item->step_x + item->gap_x) - item->gap_x;
        short height = new_column * (item->step_y + item->gap_y) - item->gap_y + item->offset_y;
        item->setSize(width, height);
    }
    if (item->scroll)
        FUN_089d3f84(item, 1);
}
}
// differs: retail keeps the raw column in s1 and converts it into t0 after the call, the converted row in s0 before it; here the row is converted into a1 and
// the column in place. The second lv.s of the scale comes after lw a1.
// ruled out: int, short and unsigned short parameters and members, both statement orders, a converted local before or after the call, -O2.
// near miss from lane ad1229-v15 (unreviewed)
