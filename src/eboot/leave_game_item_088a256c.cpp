/* LBPMATCH module=EBOOT.BIN start=0x088a256c end=0x088a25f0 symbol=FUN_088a256c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_0889b014.h"

extern "C" void *_Znwj(unsigned size);
extern void (*DAT_08bb1940[])(Item_0889b014 *);
extern bool DAT_08bee254;
extern "C" void FUN_0889b1ac(ItemManager_0889b014 *);

extern "C" void FUN_088a256c()
{
    FUN_0889b1ac(DAT_08bee224);
    if (DAT_08bee254) {
        ItemManager_0889b014 *manager = DAT_08bee224;
        Item_0889b014 *item = static_cast<Item_0889b014 *>(_Znwj(sizeof(Item_0889b014)));
        FUN_0889b0cc(item);
        item->vt = DAT_08bb1940;
        FUN_0889b014(&manager->items, item, "leave Game");
    }
}
