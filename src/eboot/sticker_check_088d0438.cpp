/* LBPMATCH module=EBOOT.BIN start=0x088d0438 end=0x088d0514 symbol=FUN_088d0438 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern "C" void FUN_088e68a0(Screen_088ebf44 *screen, bool show, int id);
extern "C" int FUN_088f65dc(Screen_088ebf44 *screen, void (*callback)());
extern "C" void FUN_088cfb84();

inline bool isFree(const SelectionItem *item) { return item->hasFlag20() && item->hasId() && !item->isSelected(); }
extern "C" void FUN_088d0438()
{
    FUN_088e68a0(DAT_08beee0c, false, 51);
    if (FUN_088f65dc(DAT_08beee0c, FUN_088d0438))
        return;
    SelectionItem *item = DAT_08beed14->current();
    if (isFree(item))
        FUN_088e68a0(DAT_08beee0c, true, 52);
    else
        FUN_088cfb84();
}
