/* LBPMATCH module=EBOOT.BIN start=0x08855c38 end=0x08855ee0 symbol=FUN_08855c38 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/request_tree_owners.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
struct Source_08855c38 : PostedRef {
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual const char *text();
};
struct Ref_08855c38 {
    LockedRef *p;
    Ref_08855c38() : p(0) {}
    Ref_08855c38(const Ref_08855c38 &r) : p(r.p) { retainMessage(p); }
    ~Ref_08855c38() { releaseMessage(p); }
};
struct Entry_08855c38 {
    int kind, id, unk_08;
    Ref_08855c38 digest;
    int unk_10;
    Entry_08855c38(int type, int key, const Ref_08855c38 &value)
        : kind(type), id(key), unk_08(0), digest(value), unk_10(0) {}
};
struct Node_08855c38 : ListLink { Entry_08855c38 entry; };
extern "C" {
    Ref_08855c38 FUN_08855b64();
    int FUN_088884a4(const char *);
    void FUN_08878884(LockedRef *, const char *);
    unsigned strlen(const char *);
    void *FUN_08adbb84(SysHeap *, unsigned);
    void FUN_08b88fac(ListLink *, ListLink *);
}
static inline void append(MessageChain &list, const Entry_08855c38 &value)
{
    SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    Node_08855c38 *node = static_cast<Node_08855c38 *>(FUN_08adbb84(heap, sizeof(Node_08855c38)));
    FUN_08ad2810(heap->lock);
    new (&node->entry) Entry_08855c38(value);
    FUN_08b88fac(node, &list);
}

extern "C" void FUN_08855c38(BatchQueue<Mid_08849d04> *owner, Source_08855c38 **source, int kind)
{
    const char *p = (*source)->text();
    while (*p) {
        Ref_08855c38 digest = FUN_08855b64();
        char text[41];
        __builtin_memcpy(text, p, 40);
        text[40] = 0;
        p += 41;
        int id = FUN_088884a4(p);
        p += strlen(p) + 1;
        FUN_08878884(digest.p, text);
        Entry_08855c38 entry(kind, id, digest);
        append(owner->messages, entry);
    }
}

// Near miss. Four instructions short. The 40-byte copy shares a tail and the frame is smaller than retail.
// Tried nested entry data, temporary lifetimes, copy and string idioms and compiler profiles.
// near miss from lane ad1229-p13 (unreviewed)
