/* LBPMATCH module=EBOOT.BIN start=0x08865280 end=0x088655c0 symbol=FUN_08865280 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/tinyxml.h"
#include "lbp/request_handle.h"
#include "lbp/locked_tree_heap.h"

struct ListNode_08865280;
struct ListHead_08865280 {
    ListNode_08865280 *next;
    ListNode_08865280 *prev;
};
struct ListNode_08865280 {
    ListNode_08865280 *next;
    ListNode_08865280 *prev;
    LockedRef *item;
};
struct Buf_08865280 {
    int unk_00;
    int state;
};
struct Owner_08865280 {
    char unk_00[200];
    int state;
    char unk_cc[208];
    Buf_08865280 buf;
    char unk_1a4[200];
    ListHead_08865280 list;
    LockedRef *ownerRef;
    LockedRef *itemRef;
    char doc[4];
};
struct OutHandle_08865280 {
    PostedRef *p;
    OutHandle_08865280(PostedRef *q) : p(q) {}
    ~OutHandle_08865280() {
        PostedRef *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) q->destroy();
        }
    }
};
extern void *DAT_08bedba4;
extern "C" void FUN_0884dbdc(void *);
extern "C" void FUN_08843dc4(void *);
extern "C" void FUN_088435b8(void *, void *);
extern "C" void FUN_088736d8(PostedRef *, unsigned, const char *);
extern "C" void FUN_08864eb4(Buf_08865280 *, OutHandle_08865280 *);
extern "C" void FUN_0887c328(void *, Buf_08865280 *);
extern "C" void *FUN_08adbb84(SysHeap *, unsigned);
extern "C" void FUN_08b88fac(ListNode_08865280 *, ListHead_08865280 *);
extern "C" void FUN_08869b04(LockedRef *, ListHead_08865280 *);
extern "C" void FUN_0887cf34(void *, RequestHandle *);

struct Printer_08865280 {
    char unk_00[12];
    TiXmlString::Rep *buffer;
    char unk_10[12];
    Printer_08865280() { FUN_0884dbdc(this); }
    ~Printer_08865280() { FUN_08843dc4(this); }
};

struct RefList_08865280 {
    ListHead_08865280 head;
    RefList_08865280() {
        ListNode_08865280 *end = reinterpret_cast<ListNode_08865280 *>(&head);
        head.prev = end;
        head.next = end;
    }
    ~RefList_08865280() {
        ListNode_08865280 *end = reinterpret_cast<ListNode_08865280 *>(&head);
        for (ListNode_08865280 *it = head.next; it != end; ) {
            ListNode_08865280 *next = it->next;
            releaseMessage(it->item);
            freeTreeNode(it, sizeof(ListNode_08865280));
            it = next;
        }
    }
};

extern "C" void FUN_08865280(Owner_08865280 *self)
{
    Printer_08865280 str;
    FUN_088435b8(self->doc, &str);
    const char *text = str.buffer->str;
    unsigned len = strlen(text);
    PostedRef *p = FUN_08a9e838(68);
    FUN_088736d8(p, len + 1, text);
    OutHandle_08865280 h(p);
    FUN_08864eb4(&self->buf, &h);
    FUN_0887c328(DAT_08bedba4, &self->buf);
    if (self->buf.state != 6) {
        self->state = 4;
        return;
    }
    ListNode_08865280 *end = reinterpret_cast<ListNode_08865280 *>(&self->list);
    if (self->list.next == end) {
        self->state = 3;
        return;
    }
    for (ListNode_08865280 *it = self->list.next; it != end; it = it->next) {
    }
    RefList_08865280 temp;
    {
        LockedRef *item = self->itemRef;
        retainMessage(item);
        SysHeap *heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        ListNode_08865280 *node = static_cast<ListNode_08865280 *>(FUN_08adbb84(heap, sizeof(ListNode_08865280)));
        FUN_08ad2810(heap->lock);
        if (&node->item) {
            node->item = item;
            retainMessage(item);
        }
        FUN_08b88fac(node, &temp.head);
        releaseMessage(item);
    }
    FUN_08869b04(self->ownerRef, &temp.head);
    self->state = 2;
    FUN_0887cf34(DAT_08bedba4, reinterpret_cast<RequestHandle *>(&self->ownerRef));
}
// NEAR 73 (171/208 words): offsets fixed (buf 412, list 620, ownerRef 628, itemRef 632, doc 636) and TiXmlPrinter at sp+16; remaining diffs are OutHandle/RefList layout and tail loop.
// near miss from lane ad1227-b12 (unreviewed)
