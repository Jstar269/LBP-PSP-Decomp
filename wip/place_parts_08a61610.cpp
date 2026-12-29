/* LBPMATCH module=EBOOT.BIN start=0x08a61610 end=0x08a61718 symbol=FUN_08a61610 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_object_08a54f2c.h"
#include "lbp/scene_draw_08a31c54.h"

struct ObjectBits { unsigned : 3; unsigned bit3 : 1; unsigned : 2; unsigned bit6 : 1; };
extern "C" void FUN_08a2065c(VisualPart *part, const SceneMatrix &placement);

/* Moves the parts of a hidden object that nothing holds to the object's own placement. */
extern "C" void FUN_08a61610(VisualObject *self)
{
    if (isShown(self))
        return;
    bool first = (*self->v37() >> 3) & 1;
    bool second = (*self->v37() >> 6) & 1;
    if (first | second)
        return;
    for (PartList::iterator it = self->parts.begin(), last = self->parts.end(); it != last; ++it) {
        VisualPart *moved = *it;
        SceneMatrix at = self->v21();
        FUN_08a2065c(moved, at);
    }
}
// near miss: 34 words (65 of 66), all from one missing copy of the link in the loop and the operand order of its two branches.
// With an iterator whose operator* returns the pointer by value, 2 words were left (beq and bne with their operands the other way round).
// Ruled out: a const list, end() in the condition, comparison helpers by value and by reference, the end declared first.
// near miss from lane ad1227-m20 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 34 words differed in the lane
