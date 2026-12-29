#ifndef LBP_PAGE_SLOTS_088F6A10_H
#define LBP_PAGE_SLOTS_088F6A10_H
/* What opens and closes a slot of a page, and the channel that shows it. */
#include "lbp/current_selection.h"

struct Sound_08be85f8;
struct Transition_08bee6a8;
extern Sound_08be85f8 *DAT_08be85f8;
extern Transition_08bee6a8 *DAT_08bee6a8;

extern "C" {
    void FUN_08968924(Sound_08be85f8 *, int);
    void FUN_0895eea8(Transition_08bee6a8 *, bool);
    void FUN_088dba48(SelectionManager *, bool, bool);
    bool FUN_0896eebc(Dat08bf03b8 *, int, int);
    void FUN_0896ee90(Dat08bf03b8 *, int, int);
    void FUN_08970494(Dat08bf03b8 *, int, int);
    void FUN_088f6a10(Page_088f7950 *);
}
#endif
