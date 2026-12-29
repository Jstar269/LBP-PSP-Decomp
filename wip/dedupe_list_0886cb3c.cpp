/* LBPMATCH module=EBOOT.BIN start=0x0886cb3c end=0x0886cd04 symbol=FUN_0886cb3c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/locked_tree_heap.h"
#include "lbp/locked_message_ref.h"
#include "lbp/rd1c_rbtree.h"

struct Item_0886cb3c : LockedRef {
    char unk_08[8];
    int key;
};
struct ListNode_0886cb3c {
    ListNode_0886cb3c *next;
    ListNode_0886cb3c *prev;
    Item_0886cb3c *item;
};
struct TreeNode_0886cb3c : RbNode {
    int key;
    Item_0886cb3c *item;
};
struct InsertRes_0886cb3c {
    TreeNode_0886cb3c *node;
    bool inserted;
};
struct Tree_0886cb3c {
    int unk_00;
    RbNode header;
    unsigned count;
};
extern "C" void *memset(void *, int, unsigned);
extern "C" void *FUN_08adbb84(SysHeap *, unsigned);
extern "C" RbNode *FUN_0884c5e0(Tree_0886cb3c *, int *);
extern "C" InsertRes_0886cb3c FUN_0885174c(Tree_0886cb3c *, int *);
extern "C" void FUN_08852d38(Tree_0886cb3c *, RbNode *);
extern "C" void FUN_08b88fac(ListNode_0886cb3c *, ListNode_0886cb3c *);

static inline void erase_tree(Tree_0886cb3c *tree, RbNode *p)
{
    while (p) {
        FUN_08852d38(tree, p->right);
        RbNode *left = p->left;
        Item_0886cb3c *item = static_cast<TreeNode_0886cb3c *>(p)->item;
        if (item) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --item->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) item->destroy();
        }
        freeTreeNode(p, sizeof(TreeNode_0886cb3c));
        p = left;
    }
}

extern "C" void FUN_0886cb3c(ListNode_0886cb3c *src, ListNode_0886cb3c *dst)
{
    Tree_0886cb3c seen;
    memset(&seen.header, 0, sizeof(seen.header));
    seen.header.color = 0;
    seen.header.parent = 0;
    seen.header.left = &seen.header;
    seen.header.right = &seen.header;
    seen.count = 0;
    for (ListNode_0886cb3c *it = src->next; it != src; it = it->next) {
        int *key = &it->item->key;
        if (FUN_0884c5e0(&seen, key) == &seen.header) {
            FUN_0885174c(&seen, key);
            SysHeap *heap = DAT_08be84ac;
            FUN_08ad3088(heap->lock);
            ListNode_0886cb3c *node = static_cast<ListNode_0886cb3c *>(FUN_08adbb84(heap, sizeof(ListNode_0886cb3c)));
            FUN_08ad2810(heap->lock);
            if (&node->item) {
                Item_0886cb3c *item = it->item;
                node->item = item;
                if (item) {
                    FUN_08ad3088(&DAT_08bef8f4);
                    item->refs++;
                    FUN_08ad2810(&DAT_08bef8f4);
                }
            }
            FUN_08b88fac(node, dst);
        }
    }
    erase_tree(&seen, seen.header.parent);
}
// NEAR 36 (112/114 words): s4/s5/s6 register assignment and FUN_0885174c pair<iter,bool> copy into sp+36/sb sp+4.
// near miss from lane ad1227-b12 (unreviewed)
