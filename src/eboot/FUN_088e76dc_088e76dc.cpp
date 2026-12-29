/* LBPMATCH module=EBOOT.BIN start=0x088e76dc end=0x088e77b8 symbol=FUN_088e76dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern "C" void FUN_088e68a0(void *, unsigned char, int);

extern "C" void FUN_088e76dc(Screen_088ebf44 *self, unsigned char param_2)
{
    if (param_2 == 0) {
        SelectionSlot *s = DAT_08beed14->current_slot();
        if (s != 0 && s->item != 0 && s->item != self->unk_dc) {
            FUN_088e68a0(DAT_08beee0c, 1, 0x3a);
            return;
        }
    }
    if (self->unk_dc != 0 && DAT_08beed14->index != self->unk_dc->slot) {
        self->unk_d4();
    }
    self->unk_d0_25 = 0;
    self->unk_d4 = 0;
    DAT_08beed14->unk_1ce = true;
}
