/* LBPMATCH module=EBOOT.BIN start=0x089d6a88 end=0x089d6d70 symbol=FUN_089d6a88 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Passes the buttons to the cell under the cursor and reports the two presses the listeners handle. */
#include "lbp/grid_range.h"

/* Values that events 8000 and 8002 carry: the cell and its number in its range. */
struct CellEvent_089d6a88 {
    RangeGrid *grid;
    TbChild *child;
    int index;
    ObjRef unk_0c;
    ObjRef unk_10;
    int unk_14;
    int unk_18;

    CellEvent_089d6a88(RangeGrid *owner, TbChild *cell, int number)
        : grid(owner), child(cell), index(number), unk_14(0), unk_18(0) {}
};
extern int DAT_08bf31bc;
extern "C" {
    MessageHandle FUN_0898c364(int, const CellEvent_089d6a88 &);
    int FUN_089d6954(RangeGrid *, const InputEvent_08974660 *);
}

extern "C" int FUN_089d6a88(RangeGrid *self, const InputEvent_08974660 *input)
{
    int unhandled = 1;
    if (self->currentEntry) {
        const CellIterator end(&self->cells.head);
        if (self->current != end) {
            unhandled = self->current->child->handleInput(input);
            if (input->unk_00 & 0x8000) {
                CellEvent_089d6a88 event(self, self->current->child, self->cellIndex(self->currentRange->anchor));
                self->send(FUN_0898c364(8000, event));
                unhandled = 0;
            }
            if (input->unk_00 & 0x20000) {
                const GridSpan &span = *self->currentRange;
                if (span.unk08 == DAT_08bf31bc) {
                    CellEvent_089d6a88 event(self, self->current->child, self->cellIndex(span.anchor));
                    self->send(FUN_0898c364(8002, event));
                    unhandled = 0;
                }
            }
        }
        if (unhandled)
            unhandled = FUN_089d6954(self, input);
    }
    return unhandled;
}
