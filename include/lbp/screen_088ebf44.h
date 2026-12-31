#ifndef LBP_SCREEN_088EBF44_H
#define LBP_SCREEN_088EBF44_H
/* The body of the destructor of the object behind DAT_08beee0c (0x088ec228; 0x088ebf44 frees the object too). */
#include "lbp/screen_08beee0c.h"
#include "lbp/sys_heap.h"

extern void *DAT_08bb49c0[];
extern struct SysHeap *DAT_08be84ac;
extern void *DAT_08be84a0;
extern void *DAT_08bf03b8;
extern void *DAT_08be85fc;
extern int DAT_08bef8f4;

extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_0888091c(void *);
extern void FUN_08adb8a4(void *);
extern void FUN_08883424(void);
extern void FUN_08961c50(void *);
extern void _ZdlPv(void *);
extern void _ZdaPv(void *);
extern void FUN_0896ee30(void *);
extern void FUN_0897033c(void *, int);
extern void FUN_089713a8(void *);
extern void FUN_0883c3b4(void *);
extern void FUN_0883c080(void *, void *);
extern void FUN_088050b8(void *);
extern void FUN_08adbc24(void *, void *, unsigned);
extern void FUN_088e7e94(void *);
extern void FUN_088e8648(void *);
extern void FUN_088b2df4(void *);

struct Ref_088ebf44 {
    void (**vt)(struct Ref_088ebf44 *);
    int refs;
};

struct RcObj_088ebf44 {
    int rc;
};

struct RefNode_088ebf44 {
    struct RbNode links;
    unsigned key;
    void *ref;
};

static inline void release_msg(struct Ref_088ebf44 *p)
{
    if (p) {
        int r;
        FUN_08ad3088(&DAT_08bef8f4);
        r = --p->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!r)
            p->vt[2](p);
    }
}

static inline void release_rc(struct RcObj_088ebf44 **rp)
{
    struct RcObj_088ebf44 *q = *rp;
    if (q) {
        if (--q->rc == 0) {
            FUN_0888091c(q);
            FUN_08adb8a4(q);
        }
    }
}

static inline void clear_rc(struct RcObj_088ebf44 **rp)
{
    struct RcObj_088ebf44 *q = *rp;
    *rp = 0;
    if (q) {
        if (--q->rc == 0) {
            FUN_0888091c(q);
            FUN_08adb8a4(q);
        }
    }
}

static inline void destroy_list(struct ListLink *head, unsigned sz)
{
    struct ListLink *cur = head->next;
    while (cur != head) {
        struct ListLink *next = cur->next;
        FUN_08adbc24(DAT_08be84a0, cur, sz);
        cur = next;
    }
}

static inline void destroy_tree(struct RbTree *t)
{
    struct RbNode *node = t->header.parent;
    while (node) {
        struct RbNode *next;
        struct SysHeap *pool;
        FUN_0883c080(t, node->right);
        next = node->left;
        if (((struct RefNode_088ebf44 *)node)->ref)
            FUN_088050b8(((struct RefNode_088ebf44 *)node)->ref);
        pool = DAT_08be84ac;
        FUN_08ad3088(pool->lock);
        FUN_08adbc24(pool, node, sizeof(struct RefNode_088ebf44));
        FUN_08ad2810(pool->lock);
        node = next;
    }
}

static inline void destroy_screen(struct Screen_088ebf44 *self)
{
    void *p;
    self->vtable = DAT_08bb49c0;
    clear_rc(&self->messages);
    FUN_08883424();
    p = self->unk_34;
    if (p) {
        FUN_08961c50(p);
        _ZdlPv(p);
    }
    if (self->unk_38)
        self->unk_38->vt[1](self->unk_38);
    if (self->unk_3c)
        self->unk_3c->vt[1](self->unk_3c);
    FUN_0896ee30(DAT_08bf03b8);
    FUN_0897033c(DAT_08bf03b8, 1);
    FUN_089713a8(DAT_08be85fc);
    FUN_0883c3b4(&self->map_e0);
    if (self->text)
        _ZdaPv(self->text);
    DAT_08beee0c = 0;
    release_msg(self->unk_2bc);
    release_msg(self->unk_2b8);
    if (self->unk_28c.begin)
        _ZdlPv(self->unk_28c.begin);
    destroy_list(&self->list_138, 28);
    destroy_list(&self->list_130, 16);
    FUN_088e7e94(&self->transfers);
    destroy_tree(&self->map_e0.tree);
    destroy_list(&self->items, 12);
    release_rc(&self->messages);
    FUN_088e8648(&self->pages);
    FUN_088b2df4(self);
}
#endif
