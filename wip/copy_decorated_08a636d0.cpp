/* LBPMATCH module=EBOOT.BIN start=0x08a636d0 end=0x08a63978 symbol=FUN_08a636d0 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_screen_08a636d0.h"
#include "lbp/pair_message.h"
#include "lbp/ptr_list_08a636d0.h"

/* Counted pointer to the two resources of a look. */
struct PairRef_08a636d0 {
    SharedPair *pair;

    PairRef_08a636d0(const PairRef_08a636d0 &other) : pair(other.pair)
    {
        if (pair)
            ++pair->refcount;
    }
    ~PairRef_08a636d0()
    {
        if (pair && --pair->refcount == 0)
            delete pair;
    }
    SharedPair *operator->() const { return pair; }
};
struct Look_08a636d0 {
    char unk_00[88];
    PairRef_08a636d0 pair;

    OwnedRef &first()
    {
        PairRef_08a636d0 held = pair;
        return held->p1;
    }
    OwnedRef &second()
    {
        PairRef_08a636d0 held = pair;
        return held->p2;
    }
};
struct Shape_08a636d0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Look_08a636d0 *v3();
};
struct Sticker_08a636d0 {
    Sticker_08a636d0(const Sticker_08a636d0 &other);

    char unk_00[240];
};
struct Decorated_08a636d0 {
    char unk_00[392];
    Shape_08a636d0 *shape;
    char unk_18c[168];
    PtrList_08a636d0<Sticker_08a636d0 *> stickers;
    bool unk_23c;
};
extern "C" {
    void FUN_08a5f3dc(Decorated_08a636d0 *self, const Decorated_08a636d0 *other, void *clones);
    void FUN_08a61c44(PtrList_08a636d0<Sticker_08a636d0 *> *list, const PtrList_08a636d0<Sticker_08a636d0 *> *from);
}

struct Resource_08a636d0 {
    int unk_00;
    int id;
};
inline void announce(const Resource_08a636d0 *resource)
{
    int id = resource->id;
    FUN_089ecaa8()->getSession()->current().object->s11(id);
}


/* Copies an object with its stickers, each into a record of its own. */
extern "C" void FUN_08a636d0(Decorated_08a636d0 *self, const Decorated_08a636d0 *other, void *clones)
{
    FUN_08a5f3dc(self, other, clones);
    Look_08a636d0 *look = self->shape->v3();
    OwnedRef &first = look->first();
    OwnedRef &second = look->second();
    if (first.ptr)
        announce(static_cast<Resource_08a636d0 *>(first.ptr));
    if (second.ptr)
        announce(static_cast<Resource_08a636d0 *>(second.ptr));
    FUN_08a61c44(&self->stickers, &self->stickers);
    for (PtrList_08a636d0<Sticker_08a636d0 *>::iterator next = other->stickers.begin(); next != other->stickers.end();) {
        PtrList_08a636d0<Sticker_08a636d0 *>::iterator it = next;
        self->stickers.push_back(new Sticker_08a636d0(**it));
        next = ++it;
    }
    self->unk_23c = other->unk_23c;
}

// 170/170 words, 53 differ: the first screen result lies at sp+8 (retail sp+0 for both), and the first list node is loaded into s1 without retail's copy in v0.
// The loop with `next` is only there because it is the nearest form. Ruled out: iterator types, for_each, transform, const and reference locals.
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
