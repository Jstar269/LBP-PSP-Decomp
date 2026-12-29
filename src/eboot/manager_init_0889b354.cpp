/* LBPMATCH module=EBOOT.BIN start=0x0889b354 end=0x0889b3dc symbol=_ZN20ItemManager_0889b354C1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_0889b014.h"

struct ItemManager_0889b354 : ItemManager_0889b014 {
    ItemManager_0889b354();
};

ItemManager_0889b354::ItemManager_0889b354()
{
    DAT_08bee224 = this;
    FUN_0889a9e0(&items, 0);
    unk_18.clear();
    unk_0c.clear();
}
