/* LBPMATCH module=EBOOT.BIN start=0x08a44a3c end=0x08a44af8 symbol=FUN_08a44a3c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/two_vptr_bases.h"

struct Item_08a42174;
struct ItemVector_08a44a3c;
extern "C" void FUN_08a480ec(PA_08a35074 *thing, Item_08a42174 *item);
extern "C" Item_08a42174 **FUN_08a449e0(ItemVector_08a44a3c *items, Item_08a42174 **position);

struct ItemVector_08a44a3c : ItemVector<Item_08a42174> {
    void erase(ItemIterator<Item_08a42174> position) { FUN_08a449e0(this, position.at); }
};

/* Tells every thing of type 11 that the item goes and takes it out of the list. */
extern "C" void FUN_08a44a3c(ItemVector_08a44a3c *items, Item_08a42174 *item)
{
    ThingMap &things = FUN_08a50fbc()->live.by_type[11];
    ThingMapIterator it = things.begin();
    ThingMapIterator next = it;
    while (it != things.end()) {
        FUN_08a480ec(it->thing, item);
        ++next;
        it = next;
    }
    for (ItemIterator<Item_08a42174> at = items->begin(); at != items->end(); ++at)
        if (*at == item) {
            items->erase(at);
            return;
        }
}

// NEAR 1 words: the first compare of the first loop is beql v1,s2, retail has beql s2,v1 (end first).
// Ruled out: iterators with begin()/end() (36 words: GCC then keeps one register for the walk instead of retail's two), end() taken before the loop, for_each, a loop inside an inline function.
// near miss from lane ad1227-s10 (unreviewed)
