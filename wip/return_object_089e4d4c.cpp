/* LBPMATCH module=EBOOT.BIN start=0x089e4d4c end=0x089e4e84 symbol=FUN_089e4d4c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/sys_heap.h"
#include "lbp/rd3b_list.h"

struct Object_089e4d4c;

struct Observer_089e4d4c {
    virtual void released();
    int unk_04[7];
    Object_089e4d4c *owner;
};

inline void notify(Observer_089e4d4c *observer) { observer->released(); }

struct Object_089e4d4c {
    char unk_000[640];
    Observer_089e4d4c observer;
    char unk_2a4[172];
    int unk_350;
    int unk_354;
    int unk_358;
    int unk_35c;
    int unk_360;
    ListLink *link;
    unsigned flags;
};

struct ObjectStack_089e4d4c {
    int unk_00;
    Object_089e4d4c **items;
    int unk_08[2];
    int top;

    void push(Object_089e4d4c *object) { items[--top] = object; }
};

struct ObjectPool_089e4d4c {
    ObjectStack_089e4d4c free;
    char unk_14[120];
    ListLink active;
};

extern "C" {
    extern int DAT_08bef8f4;
    extern SysHeap *DAT_08be84ac;
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void FUN_08adbc24(SysHeap *, void *, unsigned);
    void FUN_08b88fc8(ListLink *);
    void FUN_08aa98f8(Object_089e4d4c *);
    void FUN_089e51e0(void *);
}

struct ObjectKey_089e4d4c {
    int unk_00, unk_04, unk_08, unk_0c;
    char rest[80];

    ObjectKey_089e4d4c(int a, int b, int c) : unk_00(a), unk_04(b), unk_08(c), unk_0c(0) { FUN_089e51e0(rest); }
};

extern "C" void FUN_089e3cb0(ObjectPool_089e4d4c *, const ObjectKey_089e4d4c *);

extern "C" void FUN_089e4d4c(ObjectPool_089e4d4c *pool, Object_089e4d4c *object)
{
    if (!(object->flags & 0x11) || (object->flags & 4))
        return;
    ObjectKey_089e4d4c key(object->unk_360, object->unk_358, object->unk_350);
    FUN_089e3cb0(pool, &key);
    ListLink *link = object->link;
    FUN_08b88fc8(link);
    SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, link, 12);
    FUN_08ad2810(heap->lock);
    object->link = &pool->active;
    FUN_08ad3088(&DAT_08bef8f4);
    pool->free.push(object);
    if (object->flags & 8)
        notify(&object->observer);
    if (object->flags & 1)
        FUN_08aa98f8(object);
    FUN_08ad2810(&DAT_08bef8f4);
}
// near miss: 6 words. What differs: the base register of one load (s3, ours a1) and the address of the observer, which retail computes right behind the lock call.
// Ruled out: order of the push and the lock.
// near miss from lane ad1227-m11 (unreviewed)
