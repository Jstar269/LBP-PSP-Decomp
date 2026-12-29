/* LBPMATCH module=EBOOT.BIN start=0x0896270c end=0x08962884 symbol=FUN_0896270c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/selection_entry_08962538.h"

extern "C" {
    void FUN_088d3104(void *, unsigned, int);
}

struct Message_0896270c : RefCounted {
    int unk_08[2];
    SelectionBody_08962578 body;
};
extern "C" {
    MessageHandle FUN_0896fea8(void *, int);
    void FUN_08962578(SelectionBody_08962578 *, const SelectionBody_08962578 *);
}

/* Takes the message that shows or hides the current item, and tells the screen when that changed. */
extern "C" void FUN_0896270c()
{
    MessageHandle got = FUN_0896fea8(DAT_08bf03b8, 12000);
    if (got.message) {
        SelectionItem *item = DAT_08beed14->current();
        SelectionBody_08962578 body;
        FUN_08962578(&body, &static_cast<const Message_0896270c *>(got.message)->body);
        if (body.kind == 1) {
            if (item->isShown() != (body.value != 0)) {
                FUN_088d3104(item, 2, body.value != 0);
                FUN_088d4164(item, 1);
            }
        }
    }
}
