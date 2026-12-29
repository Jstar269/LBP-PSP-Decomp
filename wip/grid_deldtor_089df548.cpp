/* LBPMATCH module=EBOOT.BIN start=0x089df548 end=0x089df698 symbol=FUN_089df548 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct Pool_089df548 {
    char pad_00[32];
    char lock[1];
};

extern "C" void *DAT_08bc1b50[];
extern "C" Pool_089df548 *DAT_08be84ac;
extern "C" void FUN_08ad3088(void *lock);
extern "C" void FUN_08ad2810(void *lock);
extern "C" void FUN_08adbc24(Pool_089df548 *pool, void *p, int size);
extern "C" void FUN_0896b250(void *self);

struct ResBase_089df548 {
    virtual ~ResBase_089df548();
};

struct Res_089df548 : ResBase_089df548 {
    unsigned flags;
};

struct LNode_089df548 {
    LNode_089df548 *next;
    LNode_089df548 *prev;
    Res_089df548 *res;
};

struct List_089df548 {
    LNode_089df548 head;
    ~List_089df548()
    {
        LNode_089df548 *n = head.next;
        while (n != &head) {
            LNode_089df548 *next = n->next;
            Pool_089df548 *pool = DAT_08be84ac;
            FUN_08ad3088(pool->lock);
            FUN_08adbc24(pool, n, 20);
            FUN_08ad2810(pool->lock);
            n = next;
        }
    }
};

struct Owner_089df548 {
    void **vt;
    char pad_04[0x14];
    List_089df548 list;
    char pad_24[0x10];
    Res_089df548 *a;
    char pad_38[4];
    Res_089df548 *b;
    Res_089df548 *slots[4];
    ~Owner_089df548();
};

inline Owner_089df548::~Owner_089df548()
{
    vt = DAT_08bc1b50;
    if (b)
        delete b;
    if (a)
        delete a;
    LNode_089df548 *end = &list.head;
    for (LNode_089df548 *n = list.head.next; n != end; n = n->next) {
        Res_089df548 *r = n->res;
        if (r->flags & 0x2000) {
            delete static_cast<ResBase_089df548 *>(n->res);
        }
    }
    for (int i = 0; i < 4; i++) {
        if (slots[i])
            delete slots[i];
    }
}

extern "C" void FUN_089df548(Owner_089df548 *self)
{
    self->~Owner_089df548();
    FUN_0896b250(self);
    operator delete(self);
}
// NEAR 6 aligned / 55 in place (82/84 words): identical 3-instruction diff to grid_dtor_089df2b8.cpp at df5c0 (beqz vs beqzl + kept beqz v1,Ldf5e0 after r->flags).
// Ruled out same variants as 0x089df2b8.
// near miss from lane ad1227-m05 (unreviewed)
