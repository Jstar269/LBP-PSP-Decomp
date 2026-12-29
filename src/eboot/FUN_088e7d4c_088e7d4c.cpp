/* LBPMATCH module=EBOOT.BIN start=0x088e7d4c end=0x088e7e24 symbol=FUN_088e7d4c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */


#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088e7d4c(Screen_088ebf44 *self)
{
    SelectionSlot *s = DAT_08beed14->current_slot();
    if (s != 0) {
        if (s->unk_04 != 0) {
            return 1;
        }
        if (s->item != 0) {
            return 1;
        }
        if (FUN_088dc4b4(DAT_08beed14)->kind == 4) {
            return 1;
        }
        if (FUN_088dc4b4(DAT_08beed14)->kind == 3 && FUN_088d7f9c()->target->to == 0xffff &&
            !self->unk_d0_25) {
            return 1;
        }
    }
    return 0;
}
