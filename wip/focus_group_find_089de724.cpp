/* LBPMATCH module=EBOOT.BIN start=0x089de724 end=0x089de864 symbol=FUN_089de724 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/focus_group_089de724.h"

typedef void (*Offset_089de724)(int step, int side, int *x, int *y);
extern "C" ListLink *FUN_089de634(FocusGroup_089de724 *self, int x, int y, ListLink *from);

/* Tries points around the current item, ring after ring, until one lies on an item that can take the focus. */
extern "C" void FUN_089de724(FocusGroup_089de724 *self, Offset_089de724 offset, ListLink **found)
{
    FocusNode_089de724 *current = static_cast<FocusNode_089de724 *>(self->current);
    int base_x = current->x;
    int base_y = current->y;
    for (int ring = 0; ring < 10; ++ring) {
        int across = ring;
        for (unsigned step = 0; step <= ring; ++step, --across)
            for (int side = -1; side <= 1; side += 2) {
                int x, y;
                offset(step + 1, across * side, &x, &y);
                x += base_x;
                y += base_y;
                ListLink *it = FUN_089de634(self, x, y, self->current);
                if (it != &self->items && static_cast<FocusNode_089de724 *>(it)->item->usable()) {
                    *found = it;
                    return;
                }
            }
    }
}
// 42 words differ, 7 instructions. Retail keeps step (a0), step + 1 (s4) and across (s0) as three variables and compares with slt; ours merges two of them.
// Tried without change: signed/unsigned step, for/while/do forms, both directions of the ring, all profiles.
// near miss from lane ad1229-p20 (unreviewed)
