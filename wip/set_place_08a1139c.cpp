/* LBPMATCH module=EBOOT.BIN start=0x08a1139c end=0x08a113dc symbol=FUN_08a1139c lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/placed_object_08a1139c.h"

extern "C" void FUN_08a1139c(PlacedObject *object, const M4 *place, bool notify)
{
    object->place = *place;
    if (notify)
        object->place_changed();
}
// 2 words: retail stores row 3 before row 0, ours row 0 first. Ruled out: int, char, unsigned char flag, the test first, the copy
// through a local or an inline function, four single rows in every store order (one word longer, an extra addiu).
// near miss from lane ad1229-v02 (unreviewed)
