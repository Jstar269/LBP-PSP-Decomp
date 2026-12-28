/* LBPMATCH module=EBOOT.BIN start=0x0880c450 end=0x0880c4bc symbol=FUN_0880c450 lang=c99 cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/FUN_088437b8.c; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
struct Item_0880c450;
struct Ops_0880c450 { void *slots[34]; int (*measure)(struct Item_0880c450 *); };
struct Item_0880c450 { struct Ops_0880c450 *ops; };
struct Node_0880c450 { struct RbNode links; unsigned key; struct Item_0880c450 *item; };
extern struct RbNode *FUN_08b898a0(struct RbNode *);
int FUN_0880c450(void *self, struct RbTree *tree)
{
    struct RbNode *p;
    int total = 0;
    for (p = tree->header.left; p != &tree->header; p = FUN_08b898a0(p)) {
        struct Item_0880c450 *item = ((struct Node_0880c450 *)p)->item;
        total += item->ops->measure(item);
    }
    return total < 91;
}
