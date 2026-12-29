/* LBPMATCH module=EBOOT.BIN start=0x088f514c end=0x088f5310 symbol=FUN_088f514c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (94 words differ in place, 4 words short); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// Retail puts the test of lists[0].done, the unk_d0_4 path and the FUN_088ecc6c call behind the end; ours keeps source order.
// Ruled out: conditions in inline functions, nested and flat forms, -O2 (larger).
/* Brings the browser to the list that is loaded, or asks for the callback to be run when it is there. */
#include "lbp/item_file_tasks_088efd48.h"

extern "C" {
    void FUN_089eb734(AppState *app, bool online, bool unk);
    void FUN_088ece00(ItemBrowser *self, bool on);
    void FUN_088f0a34(ItemBrowser *self, int mode);
    void FUN_088eca74(ItemBrowser *self, bool on, int text);
    void FUN_088ecc6c(ItemBrowser *self);
    int FUN_088e6e7c(ItemBrowser *self, void (*callback)());
}

inline void setCallback(void (*&slot)(), void (*callback)())
{
    if (callback != slot)
        slot = callback;
}

/* The same function stands alone at 0x088f0d64. */
inline bool showList(ItemBrowser *self, void (*callback)(), int mode)
{
    if (self->lists[mode].done) {
        if (self->unk_4c != 4 || self->mode != mode) {
            FUN_088ece00(self, false);
            return false;
        }
    } else if (self->unk_4c != 4) {
        FUN_088f0a34(self, mode);
    }
    FUN_088ece00(self, true);
    setCallback(self->unk_a4, callback);
    return true;
}

extern "C" bool FUN_088f514c(ItemBrowser *self, void (*callback)())
{
    if (self->state < 9) {
        if (self->state == 0) {
            self->state = 1;
            FUN_089eb734(FUN_089ecaa8(), true, false);
        }
    } else {
        if (showList(self, callback, 0) || showList(self, callback, 1))
            return true;
        if (self->unk_d0_4) {
            if (FUN_088e6e7c(self, callback))
                return true;
            setCallback(self->unk_a4, 0);
            setCallback(self->unk_a0, 0);
            return false;
        }
        if (self->state - 10 >= 8u) {
            FUN_088eca74(self, true, 808);
            if (self->state != 25)
                FUN_088ecc6c(self);
        }
    }
    setCallback(self->unk_a0, callback);
    return true;
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 94 words differed in the lane
