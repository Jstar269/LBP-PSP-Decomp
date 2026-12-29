/* LBPMATCH module=EBOOT.BIN start=0x08950144 end=0x089502e0 symbol=FUN_08950144 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/rd1c_rbtree.h"

extern char DAT_08bb7b48[];

struct Entry_08950144 {
    void *vtable;
    int refs;
    int a;
    int b;
    int counter;

    Entry_08950144() : refs(1), vtable(DAT_08bb7b48), a(0), b(0), counter(0) {}
    void release()
    {
        if (--refs == 0) {
            typedef void (*Fn)(Entry_08950144 *);
            reinterpret_cast<Fn *>(vtable)[1](this);
        }
    }
};

struct EntryRef_08950144 {
    Entry_08950144 *ptr;

    EntryRef_08950144(Entry_08950144 *p) : ptr(p)
    {
        if (ptr)
            ++ptr->refs;
    }
    ~EntryRef_08950144()
    {
        if (ptr)
            ptr->release();
    }
};

struct Node_08950144 : RbNode {
    unsigned key;
    Entry_08950144 *value;
};

struct Pair_08950144 {
    unsigned key;
    EntryRef_08950144 val;
    Pair_08950144(unsigned k, Entry_08950144 *v) : key(k), val(v) {}
};

struct InsertResult_08950144 {
    Node_08950144 *node;
    bool inserted;
};

extern "C" {
    void FUN_0894b568(void *, int *, int, int);
    Node_08950144 *FUN_0894feb0(RbTree *, const unsigned *);
    int FUN_0894a780(void);
    InsertResult_08950144 FUN_0895005c(RbTree *, const Pair_08950144 *);
}

struct Owner_08950144 {
    void *vtable;
    int unk_04;
    int unk_08;
    RbTree map;

    void call_slot13(void *q, int id)
    {
        typedef void (*Fn)(Owner_08950144 *, void *, int);
        reinterpret_cast<Fn *>(vtable)[13](this, q, id);
    }
};

extern "C" void FUN_08950144(Owner_08950144 *self, void *q, int a, int b, unsigned key)
{
    if (a && b) {
        Node_08950144 *it = FUN_0894feb0(&self->map, &key);
        Node_08950144 *end = static_cast<Node_08950144 *>(&self->map.header);
        if (it == end) {
            Entry_08950144 *e = new Entry_08950144();
            int c = FUN_0894a780();
            e->b = b;
            e->counter = c;
            e->a = a;
            Pair_08950144 pair(key, e);
            InsertResult_08950144 res = FUN_0895005c(&self->map, &pair);
            if (res.inserted)
                it = res.node;
            e->release();
            if (it == end)
                return;
        }
        self->call_slot13(q, it->value->counter);
    } else {
        int zero = 0;
        FUN_0894b568(q, &zero, 4, 1);
    }
}
// near miss from lane ad1227-b03 (unreviewed)
