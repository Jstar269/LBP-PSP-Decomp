/* LBPMATCH module=EBOOT.BIN start=0x0886ba38 end=0x0886bac0 symbol=FUN_0886ba38 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_08931120.cpp; exact match verified; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct Heap_0886ba38 {
    unsigned char pad[32];
    int lock;
};

struct Item_0886ba38;
extern "C" void FUN_0886b948(Item_0886ba38 *dst, const Item_0886ba38 *src);

struct Item_0886ba38 {
    int f0;
    int f4;
    Item_0886ba38(const Item_0886ba38 &o) { FUN_0886b948(this, &o); }
};

struct Node_0886ba38 {
    Node_0886ba38 *next;
    Node_0886ba38 *prev;
    Item_0886ba38 item;
};

extern Heap_0886ba38 *DAT_08be84ac;
extern "C" void FUN_08ad3088(void *l);
extern "C" void FUN_08ad2810(void *l);
extern "C" void *FUN_08adbb84(Heap_0886ba38 *h, int size);
extern "C" void FUN_08b88fac(void *node, void *pos);

extern "C" void FUN_0886ba38(void *pos, const Item_0886ba38 *src)
{
    Heap_0886ba38 *h = DAT_08be84ac;
    FUN_08ad3088(&h->lock);
    Node_0886ba38 *n = (Node_0886ba38 *)FUN_08adbb84(h, sizeof(Node_0886ba38));
    FUN_08ad2810(&h->lock);
    new (&n->item) Item_0886ba38(*src);
    FUN_08b88fac(n, pos);
}
