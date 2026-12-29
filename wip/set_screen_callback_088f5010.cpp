/* LBPMATCH module=EBOOT.BIN start=0x088f5010 end=0x088f514c symbol=FUN_088f5010 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"

struct App_089ecaa8;
extern int DAT_08beedd8;
extern int DAT_08beedf0;
extern "C" {
    void FUN_0887f59c(void *);
    App_089ecaa8 *FUN_089ecaa8();
    int FUN_089eb734(App_089ecaa8 *, bool, bool);
}

inline void setCallback(EditorCallback &slot, EditorCallback callback)
{
    if (callback != slot)
        slot = callback;
}
inline void clearCallback(EditorCallback &slot)
{
    if (slot)
        slot = 0;
}
inline bool busy(const SelectionEditor *editor) { return editor->unk_48 != 0 || editor->mode > 0; }
inline bool waiting() { return DAT_08beedd8 || DAT_08beedf0; }

/* Remembers what to call when the editor's session changes; true when it will be called. */
extern "C" int FUN_088f5010(SelectionEditor *self, EditorCallback callback)
{
    self->unk_4c = 1;
    if (self->unk_48 != 2 && self->unk_48 != 0) {
        self->unk_48 = 2;
        FUN_0887f59c(self->messages);
    }
    if (busy(self)) {
        if (self->unk_48 == 0 && self->mode != 26) {
            clearCallback(self->requests[1].unk_04);
            if (self->mode != 0 && self->mode != 26) {
                self->mode = 26;
                FUN_089eb734(FUN_089ecaa8(), false, false);
            }
        }
        setCallback(self->requests[1].unk_04, callback);
        return 1;
    }
    if (waiting()) {
        self->unk_4c = 1;
        setCallback(self->requests[1].unk_08, callback);
        return 1;
    }
    if (!self->unk_b4) {
        self->unk_b4 = callback;
        return 1;
    }
    clearCallback(self->requests[1].unk_08);
    clearCallback(self->requests[1].unk_04);
    return 0;
}
// Differs: the place of two blocks. Retail has the test of request > 0 and the first test of DAT_08beedd8 behind the end of the
// function; ours has the request test in line (14 or 15 instructions differ, 79 of 79 words in the form with the two predicates).
// Ruled out: the condition straight in the if, in a bool first, as inline predicates with || and with early returns, inverted and
// nested, a switch over an inline state function, the callback set in separate arms, one return at the end.
// near miss from lane ad1227-m09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 55 words differed in the lane
