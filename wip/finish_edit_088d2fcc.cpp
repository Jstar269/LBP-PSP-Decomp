/* LBPMATCH module=EBOOT.BIN start=0x088d2fcc end=0x088d3104 symbol=FUN_088d2fcc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/path_view_088b6fb8.h"

extern "C" {
    TaggedRec *FUN_088da5d8(SelectionManager *, TaggedRec *);
    void FUN_088d6da8(TaggedRec *dst, TaggedRec *src, int mode);
    void FUN_088d7d60(SelectionManager *, TaggedRec *, unsigned short slot);
}

/* Gives up the record that is being edited. */
inline void dropEdited()
{
    TaggedRec *edited = DAT_08beecb4;
    if (edited) {
        edited->unk_64.clear();
        edited->unk_68.clear();
        edited->~TaggedRec();
        DAT_08beecb4 = 0;
    }
}

/* Hands the edited record back to the manager; returns the record that took its contents. */
extern "C" TaggedRec *FUN_088d2fcc()
{
    TaggedRec *result = 0;
    if (DAT_08beecb4) {
        if (DAT_08beeca8 && !DAT_08beeca9) {
            TaggedRec *item = FUN_088da5d8(DAT_08beed14, DAT_08beecb4);
            TaggedRec *edited = DAT_08beecb4;
            if (edited->isShort()) {
                result = item;
            } else {
                if (item)
                    FUN_088d6da8(item, edited, edited->mode);
                FUN_088d7d60(DAT_08beed14, item, item->unk_7c);
                result = item;
            }
        }
        dropEdited();
    }
    return result;
}

// Near miss: 32 words differ in place.
// retail loads DAT_08beecb4 again into s0 in the delay slot of the first flag test, has `nop` after `bne a2,4`, and a separate `mv s1,s0` that jumps to the end.
// Ruled out: isShort() held in a bool, the test turned round, the result set before or after the calls, inline functions with returns.
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 32 words differed in the lane
