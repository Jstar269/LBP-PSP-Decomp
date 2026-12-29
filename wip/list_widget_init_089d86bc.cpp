/* LBPMATCH module=EBOOT.BIN start=0x089d86bc end=0x089d8814 symbol=FUN_089d86bc lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/grid_list_types.h"

struct TbGridTimer { float step, scale; unsigned char unk_08; short unk_0a, unk_0c, unk_0e; void (*curve)(); };
/* The column or row widget that arranges a list's children. */
struct TbColumn { const void *vt; unsigned flags; void *parent; char unk_0c[92]; };
/* The list widget: up to +0x90 a TbGrid. */
struct ListWidget_089d86bc {
    const void *vt;
    unsigned flags;
    char unk_08[16];
    ListLink head, *cursor, *selected;
    int maxX, maxY;
    char unk_30[96];
    TbGridTimer timer;
    int horizontal;
    short spacing;
    ListLink *first, *last;
    TbColumn layout[1];
};

extern "C" {
    extern const TbGridMethods DAT_08bc1bf8;
    void FUN_08966c20();
    void *FUN_08a9e838(unsigned);
    void FUN_089df9d4(ListWidget_089d86bc *);
    void FUN_089e099c(TbGridTarget *);
    void FUN_089de468(ListWidget_089d86bc *, TbGridTarget *);
    void FUN_0896cc58(void *);
    void FUN_0896db58(void *, int, int, int);
    void FUN_0896dbfc(void *, int, int, int);
}

inline void initTimer(TbGridTimer *timer, float step, void (*curve)())
{
    timer->unk_0c = 0;
    timer->scale = 1.0f;
    timer->unk_08 = 0;
    timer->unk_0a = 0;
    timer->step = step;
    timer->unk_0e = 0;
    timer->curve = curve;
}

extern "C" void FUN_089d86bc(ListWidget_089d86bc *grid, int horizontal, short spacing)
{
    FUN_089df9d4(grid);
    grid->vt = DAT_08bc1800;
    initTimer(&grid->timer, 0.004f, FUN_08966c20);
    grid->horizontal = horizontal;
    grid->spacing = spacing;
    grid->first = grid->last = &grid->head;
    TbColumn *column = grid->layout;
    FUN_0896cc58(column);
    grid->maxY = grid->maxX = -1;
    TbGridTarget *target = static_cast<TbGridTarget *>(FUN_08a9e838(sizeof(TbGridTarget)));
    FUN_089e099c(target);
    target->vt = &DAT_08bc1bf8;
    FUN_089de468(grid, target);
    grid->flags |= 0x400;
    if (horizontal == 0) {
        FUN_0896db58(column, 1, 2, 0);
        FUN_0896dbfc(column, 1, 5, spacing);
    } else {
        FUN_0896dbfc(column, 1, 2, 0);
        FUN_0896db58(column, 1, 5, spacing);
    }
    grid->layout->parent = grid;
    column->flags |= 0x1000;
}
// NEAR: six words: only the order of the stores at +8, +10 and +12 differs; retail stores 10, 4, 12, 14, 144, 176, 8, 172.
// Ruled out: every order of the assignments that slot.py order tries, and an inline timer setup.
// near miss from lane ad1227-m18 (unreviewed)
