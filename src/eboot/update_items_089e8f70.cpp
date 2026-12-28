/* LBPMATCH module=EBOOT.BIN start=0x089e8f70 end=0x089e8fdc symbol=FUN_089e8f70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/items_update_0897bdc0.cpp.; exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
struct Item_089e8f70 {
    virtual void slot0();
    virtual void slot1();
    virtual void update(float);
};
struct Node_089e8f70 : ListLink { Item_089e8f70 *item; };
struct Owner_089e8f70 { char unk_00[104]; ListLink items; };
extern "C" void FUN_0896c398(Owner_089e8f70 *, float);
extern "C" void FUN_089e8f70(Owner_089e8f70 *self, float dt)
{
    ListLink *end = &self->items;
    for (ListLink *it = end->next; it != end; it = it->next)
        static_cast<Node_089e8f70 *>(it)->item->update(dt);
    FUN_0896c398(self, dt);
}
