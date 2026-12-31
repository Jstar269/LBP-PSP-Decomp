/* LBPMATCH module=EBOOT.BIN start=0x089865b0 end=0x08986704 symbol=FUN_089865b0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/popit_items_0898617c.h"

struct PopitPage_089865b0;
struct Popit_089865b0 {
    char unk_00[36];
    int state;
};
extern "C" PopitPage_089865b0 *FUN_08982774(Popit_089865b0 *, int, PopitList *, int, int);
extern "C" PopitPage_089865b0 *FUN_08983c80(Popit_089865b0 *, PopitPage_089865b0 *);

/* Opens the page with the functions of a sticker that is being placed. */
extern "C" PopitPage_089865b0 *FUN_089865b0(Popit_089865b0 *self)
{
    self->state = 7;
    PopitList *list = FUN_0898117c(~FUN_08adbd60("sticker_context"));
    const PopitItem items[] = { PopitItem("func_flip", 4015), PopitItem() };
    unsigned hash = ~FUN_08adbd60("functions");
    PopitGroupRow group[2] = { PopitGroupRow(hash, 210), PopitGroupRow() };
    PopitItemsRow source[2] = { PopitItemsRow(hash, items), PopitItemsRow() };
    FUN_089839e0(list, group, source);
    return FUN_08983c80(self, FUN_08982774(self, 253, list, 1, 0));
}
