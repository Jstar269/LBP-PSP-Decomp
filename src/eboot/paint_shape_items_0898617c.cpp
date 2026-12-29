/* LBPMATCH module=EBOOT.BIN start=0x0898617c end=0x089862ac symbol=FUN_0898617c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/popit_items_0898617c.h"

/* Fills the list of basic paint shapes: a square and a circle. */
extern "C" void FUN_0898617c(PopitList *list)
{
    const PopitItem items[] = {
        PopitItem("popit_shape_square", 5000, 1, -1, 34),
        PopitItem("popit_shape_circle", 5000, 2, -1, 34),
        PopitItem()
    };
    unsigned hash = ~FUN_08adbd60("shapes_basic");
    PopitGroup group(hash, 263);
    PopitItems source(hash, items);
    FUN_089839e0(list, &group, &source);
}
