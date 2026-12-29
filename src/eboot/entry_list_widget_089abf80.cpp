/* LBPMATCH module=EBOOT.BIN start=0x089abf80 end=0x089ac0e4 symbol=FUN_089abf80 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

struct Entry_089abf80;
struct EntryVector_089abf80 {
    Entry_089abf80 **start, **finish, **end_of_storage;
    void clear()
    {
        start = 0;
        finish = 0;
        end_of_storage = 0;
    }
};
struct Widget_089abf80;
extern "C" {
    extern void *DAT_08bc0738[];
    void *FUN_08a9e838(unsigned);
    void FUN_0899fc08(Widget_089abf80 *, int);
    void FUN_089d5884(RangeGrid *, short, short, short, short, unsigned);
    void FUN_089d5bfc(RangeGrid *, int, int, int);
    GridLook *FUN_08966598(int);
    void FUN_089d3a94(RangeGrid *, int, int);
    void FUN_089d68bc(RangeGrid *, int, bool);
    void FUN_0896df60(Widget_089abf80 *, RangeGrid *, int);
    void FUN_0896dbfc(Widget_089abf80 *, int, int, int);
    void FUN_0896e114(Widget_089abf80 *, int, int, int);
    Entry_089abf80 *FUN_089d3bac(RangeGrid *, int);
    void FUN_089abc04(Widget_089abf80 *, Entry_089abf80 *, bool);
}
struct Widget_089abf80 {
    void **vtable;
    char unk_04[108];
    EntryVector_089abf80 entries;
    RangeGrid *grid;
    int source;
};

/* The constructor of the widget: a grid of 'count' entries. */
extern "C" void FUN_089abf80(Widget_089abf80 *self, int owner, int source, int count, bool wide)
{
    FUN_0899fc08(self, owner);
    self->vtable = DAT_08bc0738;
    self->entries.clear();
    self->source = source;
    RangeGrid *grid = static_cast<RangeGrid *>(FUN_08a9e838(sizeof(RangeGrid)));
    FUN_089d5884(grid, 32, 32, 6, 6, 0);
    self->grid = grid;
    FUN_089d5bfc(grid, 1, count, 1);
    self->grid->set_look(FUN_08966598(0));
    FUN_089d3a94(self->grid, 1, 2);
    FUN_089d68bc(self->grid, count, false);
    FUN_0896df60(self, self->grid, 1);
    FUN_0896dbfc(self, 1, 2, 0);
    FUN_0896e114(self, 1, 1, 0);
    for (int i = 0; i < count; ++i)
        FUN_089abc04(self, FUN_089d3bac(self->grid, 0), wide);
}
