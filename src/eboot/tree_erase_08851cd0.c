/* LBPMATCH module=EBOOT.BIN start=0x08851cd0 end=0x08851e04 symbol=FUN_08851cd0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_088646a8_088646a8.c; exact match verified; names and types await human review. */
struct Heap_08851cd0 {
    unsigned char pad[32];
    int lock;
};

struct Ref_08851cd0 {
    void (**vt)(struct Ref_08851cd0 *);
    int count;
};

struct ListNode_08851cd0 {
    struct ListNode_08851cd0 *next;
    struct ListNode_08851cd0 *prev;
    int pad[5];
    struct Ref_08851cd0 *ref;
    int pad2[3];
};

struct ListHead_08851cd0 {
    struct ListNode_08851cd0 *next;
    struct ListNode_08851cd0 *prev;
};

struct TreeNode_08851cd0 {
    int color;
    struct TreeNode_08851cd0 *parent;
    struct TreeNode_08851cd0 *left;
    struct TreeNode_08851cd0 *right;
    int key;
    struct ListHead_08851cd0 list;
};

extern int DAT_08bef8f4;
extern struct Heap_08851cd0 *DAT_08be84ac;
extern void FUN_08ad3088(int *);
extern void FUN_08ad2810(int *);
extern void FUN_08adbc24(struct Heap_08851cd0 *, void *, int);

void FUN_08851cd0(void *self, struct TreeNode_08851cd0 *node)
{
    while (node != 0) {
        struct TreeNode_08851cd0 *next_tree;
        struct ListNode_08851cd0 *end;
        struct ListNode_08851cd0 *cur;
        struct Heap_08851cd0 *h;

        FUN_08851cd0(self, node->right);
        next_tree = node->left;
        end = (struct ListNode_08851cd0 *)&node->list;
        cur = node->list.next;
        while (cur != end) {
            struct Ref_08851cd0 *r = cur->ref;
            struct ListNode_08851cd0 *next = cur->next;
            if (r != 0) {
                int c;
                FUN_08ad3088(&DAT_08bef8f4);
                c = --r->count;
                FUN_08ad2810(&DAT_08bef8f4);
                if (c == 0)
                    r->vt[1](r);
            }
            h = DAT_08be84ac;
            FUN_08ad3088(&h->lock);
            FUN_08adbc24(h, cur, sizeof(struct ListNode_08851cd0));
            FUN_08ad2810(&h->lock);
            cur = next;
        }
        h = DAT_08be84ac;
        FUN_08ad3088(&h->lock);
        FUN_08adbc24(h, node, sizeof(struct TreeNode_08851cd0));
        FUN_08ad2810(&h->lock);
        node = next_tree;
    }
}
