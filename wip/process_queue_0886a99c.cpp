/* LBPMATCH module=EBOOT.BIN start=0x0886a99c end=0x0886ac3c symbol=FUN_0886a99c lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/indexed_message.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/request_handle.h"

struct QueueNode_0886a99c : RbNode {
    IndexedMessage key;
    int mode;
};
struct Buf_0886a99c {
    int unk_00;
    int state;
    char unk_08[200];
};
struct Result_0886a99c : PostedRef {
    char unk_08[40];
    PostedRef *item;
};
struct Queue_0886a99c {
    char unk_00[200];
    RbTree tree;
    char map[24];
    Buf_0886a99c buf;
    int pending;
};
extern void *DAT_08bedba4;
extern "C" void FUN_08869688(Buf_0886a99c *, IndexedMessage *, int);
extern "C" void FUN_0887c328(void *, Buf_0886a99c *);
extern "C" RequestHandle *FUN_0886a8d8(void *, IndexedMessage *);
extern "C" RequestHandle FUN_0885cacc(Buf_0886a99c *);
extern "C" void FUN_0885d158(Buf_0886a99c *);
extern "C" RbNode *FUN_08868f74(RbTree *, IndexedMessage *);
extern "C" RbNode *FUN_08869010(RbTree *, IndexedMessage *);
extern "C" RbNode *FUN_08b89838(RbNode *);
extern "C" void FUN_0886a054(RbTree *, RbNode *, RbNode *);

extern "C" bool FUN_0886a99c(Queue_0886a99c *self)
{
    RbTree *tree = &self->tree;
    if (tree->header.left != &tree->header) {
        QueueNode_0886a99c *front = static_cast<QueueNode_0886a99c *>(tree->header.left);
        IndexedMessage key;
        FUN_0884d5f4(&key, &front->key);
        FUN_08869688(&self->buf, &key, front->mode);
        FUN_0887c328(DAT_08bedba4, &self->buf);
        bool ok;
        if (self->buf.state == 6) {
            RequestHandle *slot = FUN_0886a8d8(self->map, &key);
            RequestHandle res = FUN_0885cacc(&self->buf);
            RequestHandle item(static_cast<Result_0886a99c *>(res.p)->item);
            retainMessage(item.p);
            *slot = item;
            FUN_0885d158(&self->buf);
            RbNode *first = FUN_08868f74(tree, &key);
            RbNode *last = FUN_08869010(tree, &key);
            for (RbNode *it = first; it != last; it = FUN_08b89838(it)) {
            }
            FUN_0886a054(tree, first, last);
            self->pending--;
            ok = true;
        } else {
            FUN_0885d158(&self->buf);
            ok = false;
        }
        LockedRef *m = key.message;
        if (m) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --m->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) m->destroy();
        }
        if (!ok)
            return false;
    }
    return tree->count == 0;
}
// NEAR 116 (164/168 words): frame sp-64 vs sp-48, Result::item at +48 double-retained; remaining diffs are s4/s5 swap and destroy slot order.
// near miss from lane ad1227-b12 (unreviewed)
