/* LBPMATCH module=EBOOT.BIN start=0x088cfd90 end=0x088cfe1c symbol=FUN_088cfd90 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_088cff04_088cff04.cpp; exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088e6e54(Screen_088ebf44 *, void (*)());
extern "C" void FUN_088f489c(Screen_088ebf44 *, void *);

extern "C" void FUN_088cfd90()
{
    if (!FUN_088e6e54(DAT_08beee0c, FUN_088cfd90)) {
        SelectionManager *manager = DAT_08beed14;
        SelectionSlot *slot = manager->current_slot();
        if (slot && slot->item)
            FUN_088f489c(DAT_08beee0c, slot->item);
    }
}
