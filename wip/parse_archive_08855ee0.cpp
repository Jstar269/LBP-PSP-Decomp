/* LBPMATCH module=EBOOT.BIN start=0x08855ee0 end=0x08856108 symbol=FUN_08855ee0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/request_handle.h"
#include "lbp/locked_tree_heap.h"

struct Entry_08855ee0 {
    Entry_08855ee0 *next;
    Entry_08855ee0 *prev;
    int num;
    int kind;
    char unk_10[4];
    LockedRef *ref;
};
struct Buf_08855ee0 {
    int unk_00;
    int state;
};
struct Owner_08855ee0 {
    char unk_00[20];
    bool cancel;
    char unk_15[179];
    int state;
    char unk_cc[448];
    Buf_08855ee0 buf;
    char unk_294[200];
    Entry_08855ee0 list;
};
extern char *DAT_08bdbdd4;
extern const char *DAT_08baf250[];
extern const bool DAT_08baf24c[];
extern void *DAT_08bedba4;
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void FUN_08874d50(void *, const char *);
extern "C" void FUN_088695a8(Buf_08855ee0 *, RequestHandle *, void *);
extern "C" void FUN_0887c328(void *, Buf_08855ee0 *);
extern "C" void FUN_08b88fc8(Entry_08855ee0 *);

extern "C" void FUN_08855ee0(Owner_08855ee0 *self)
{
    const char *names[2] = { DAT_08baf250[0], DAT_08baf250[1] };
    bool numbered[2];
    memcpy(numbered, DAT_08baf24c, sizeof(numbered));
    while (!self->cancel) {
        Entry_08855ee0 *front = self->list.next;
        if (front == &self->list)
            break;
        char path[128];
        char name[128];
        if (numbered[front->kind - 1])
            FUN_08ba0868(name, 128, "%s_%04d.arc", names[front->kind - 1], front->num);
        else
            FUN_08ba0868(name, 128, "%s.arc", names[front->kind - 1]);
        FUN_08ba0868(path, 128, "%s/%s", DAT_08bdbdd4, name);
        PostedRef *req = FUN_08a9e838(28);
        FUN_08874d50(req, path);
        {
            RequestHandle h(req);
            FUN_088695a8(&self->buf, &h, front->unk_10);
        }
        FUN_0887c328(DAT_08bedba4, &self->buf);
        if (self->buf.state != 6) {
            self->state = 4;
            return;
        }
        Entry_08855ee0 *e = self->list.next;
        FUN_08b88fc8(e);
        LockedRef *r = e->ref;
        if (r) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --r->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) r->destroy();
        }
        freeTreeNode(e, 28);
    }
    if (self->list.next == &self->list)
        self->state = 3;
}
// NEAR 72 (139/138 words): stack init of const char *names[2] and 2-byte bool numbered[2] (retail lhu/sh from DAT_08baf24c, jumps straight to loop tail at +0x1a8); path at sp+16, name at sp+144.
// near miss from lane ad1227-b12 (unreviewed)
