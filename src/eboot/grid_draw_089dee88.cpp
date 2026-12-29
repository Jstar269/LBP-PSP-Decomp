/* LBPMATCH module=EBOOT.BIN start=0x089dee88 end=0x089def60 symbol=FUN_089dee88 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

struct MatrixStack_089dee88 {
    void *entries;
    unsigned short top, unk_06;
    bool changed;
    void pop() { --top; changed = true; }
};
struct TbDrawContext { char unk_00[64]; MatrixStack_089dee88 matrices; };
extern "C" {
    void FUN_0896c1b0(TbDrawContext *, short, short);
    void FUN_0896aeec(TbChild *, TbDrawContext *);
}

extern "C" void FUN_089dee88(TbGrid *grid, TbDrawContext *context)
{
    ListLink *end = &grid->head;
    FUN_0896c1b0(context, grid->bounds.x, grid->bounds.y);
    grid->target->vt->beginDraw(grid->target, context);
    for (ListLink *link = grid->head.next; link != end; link = link->next) {
        TbChild *child = static_cast<TbCell *>(link)->placement.child;
        if (child != grid->target->unk_0c && child != grid->target->unk_10)
            FUN_0896aeec(child, context);
    }
    grid->target->vt->drawFront(grid->target, context);
    grid->target->vt->endDraw(grid->target, context);
    context->matrices.pop();
}
