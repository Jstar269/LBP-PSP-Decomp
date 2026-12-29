/* LBPMATCH module=EBOOT.BIN start=0x0889b1ac end=0x0889b270 symbol=FUN_0889b1ac lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/item_list_0889b014.h"

extern "C" void FUN_0889aa54(Item_0889b014 *, int);

inline Item_0889b014 *firstItem(ItemList_0889b014 *list)
{
    if (list->empty() || list->size() == 0)
        return 0;
    return *list->start;
}

/* The list takes its own copy of the pointer. */
inline void append(ItemList_0889b014 *list, Item_0889b014 *item) { list->push_back(item); }

inline void showAgain(ItemList_0889b014 *list, Item_0889b014 *item)
{
    if (item) {
        FUN_0889a9e0(list, item);
        if (item->state != 2) {
            FUN_0889aa54(item, 2);
            item->vt[5](item);
        }
        append(list, item);
    }
}

extern "C" void FUN_0889b1ac(ItemList_0889b014 *list)
{
    showAgain(list, firstItem(list));
}
// differs: the vector limit is loaded into v0, retail has it in v1 (lw v1,8(s1); beq a1,v1); everything else is equal.
// ruled out: eight forms of push_back, a second copy of the item, a non-void return type, the item read in the caller (list->start then is not read again: 19 words).
// near miss from lane ad1227-s03 (unreviewed)
