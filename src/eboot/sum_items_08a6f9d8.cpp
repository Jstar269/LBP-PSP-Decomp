/* LBPMATCH module=EBOOT.BIN start=0x08a6f9d8 end=0x08a6fa74 symbol=FUN_08a6f9d8 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/sum_items_08a6f93c.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
struct Item_08a6f9d8;
struct ItemOps_08a6f9d8 {
    void *slots_00[40];
    int (*amount)(Item_08a6f9d8 *, unsigned char);
};
struct Item_08a6f9d8 {
    ItemOps_08a6f9d8 *ops;
    char unk_04[51];
    bool counted;
};
struct ItemNode_08a6f9d8 : RbNode {
    unsigned id;
    Item_08a6f9d8 *item;
};
extern "C" RbNode *FUN_08b898a0(RbNode *);

static inline int amountOf(Item_08a6f9d8 *item, int flag) { return item->ops->amount(item, flag); }

extern "C" int FUN_08a6f9d8(RbTree *items, unsigned char flag)
{
    int sum = 0;
    RbNode *it = items->header.left;
    RbNode *end = &items->header;
    for (; it != end; it = FUN_08b898a0(it)) {
        Item_08a6f9d8 *item = static_cast<ItemNode_08a6f9d8 *>(it)->item;
        if (item->counted)
            sum += amountOf(item, flag);
    }
    return sum;
}
