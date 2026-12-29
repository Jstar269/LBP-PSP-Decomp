/* LBPMATCH module=EBOOT.BIN start=0x089ab578 end=0x089ab6c8 symbol=FUN_089ab578 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/visual_item.h"

struct Entry_089ab578 {
    int unk_00;
    VisualItem *item;
    int unk_08;
};
struct Entries_089ab578 {
    Entry_089ab578 *data;
    Entry_089ab578 &operator[](int index) { return data[index]; }
};
struct Menu_089ab578 {
    char unk_00[112];
    Entries_089ab578 entries;
};
extern "C" void FUN_0896b048(VisualItem *, bool on);

inline void setItemResource(VisualItem *item, BoundResource *const &resource)
{
    FUN_089e15dc(DAT_08bf0380, &item->resource, item->key);
    replaceResource(&item->resource, resource);
    item->service = resource ? resource->service : 0;
}
inline void clearItemResource(VisualItem *item)
{
    FUN_089e15dc(DAT_08bf0380, &item->resource, item->key);
    replaceResource(&item->resource, 0);
    item->service = 0;
}

extern "C" void FUN_089ab578(Menu_089ab578 *self, BoundResource **resource, int index)
{
    clearItemResource(self->entries[index].item);
    FUN_0896b048(self->entries[index].item, false);
    if (*resource) {
        setItemResource(self->entries[index].item, *resource);
        FUN_0896b048(self->entries[index].item, true);
    }
}
// NEAR: Only the load of the return address is not moved into the delay slot of the second test.
// Ruled out: an early return, a reference or a local for the resource, a returned call, the key in a local.
// near miss from lane ad1227-m10 (unreviewed)
