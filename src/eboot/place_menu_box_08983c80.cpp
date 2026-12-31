/* LBPMATCH module=EBOOT.BIN start=0x08983c80 end=0x08983e04 symbol=FUN_08983c80 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v18, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_08965ea0.h"
#include "lbp/menu_resources_089b3d84.h"
#include "lbp/rd3a_holder.h"

inline HolderOwner *&resources() { static HolderOwner *table; return table; }

extern "C" Widget_08965ea0 *FUN_08966210(void *, Widget_08965ea0 *, bool);

extern "C" Widget_08965ea0 *FUN_08983c80(void *owner, Widget_08965ea0 *item)
{
    const MenuBoxStyle *style = reinterpret_cast<const MenuBoxStyle *>(resources()->unk_2b0);
    const MenuBoxParams *size = style->data->params;
    item->resize(size->width, size->height);
    Widget_08965ea0 *box = FUN_08966210(owner, item, false);
    int x = 471 - box->box.width;
    box->moveTo(x, 9);
    return box;
}
