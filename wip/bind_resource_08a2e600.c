/* LBPMATCH module=EBOOT.BIN start=0x08a2e600 end=0x08a2e6f8 symbol=FUN_08a2e600 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct Obj_08a2e600 {
    int (**vtable)(struct Obj_08a2e600 *);
    int unk_04;
    int count;
    int unk_0c[2];
    int lock[1];
    char pad_18[0x90];
    int sub_a8;
};
struct Holder_08a2e600 { struct Obj_08a2e600 *owner; void *result; };
struct Target_08a2e600 { int handle; };
struct Key_08a2e600 { unsigned int a; unsigned int b; };
extern void *DAT_08be84a8;
extern struct Obj_08a2e600 *FUN_08aaaa80(void *pool, const struct Key_08a2e600 *key);
extern void FUN_08ad3088(int *lock);
extern void FUN_08ad2810(int *lock);
extern void FUN_088050b8(void *o);
extern void *FUN_08add21c(int handle, int sub, int a, void *b, int c, void *d);
void FUN_08a2e600(struct Holder_08a2e600 *h, struct Target_08a2e600 *t, const struct Key_08a2e600 *key)
{
    struct Key_08a2e600 k;
    struct Obj_08a2e600 *o;
    struct Obj_08a2e600 *old;
    h->owner = 0;
    h->result = 0;
    k.b = key->b; k.a = key->a;
    o = FUN_08aaaa80(DAT_08be84a8, &k);
    if (o != 0) {
        FUN_08ad3088(o->lock);
        o->count = o->count + 1;
        FUN_08ad2810(o->lock);
        FUN_08ad3088(o->lock);
        o->count = o->count + 1;
        FUN_08ad2810(o->lock);
    }
    old = h->owner;
    h->owner = o;
    if (old != 0) FUN_088050b8(old);
    if (o != 0) FUN_088050b8(o);
    h->result = FUN_08add21c(t->handle, h->owner->sub_a8, 0, 0, 0, 0);
}
// NEAR 8 aligned / 10 in place (62/62 words): Key load order (lw a3,4(a2) hoisted) and v0/v1 swap in AddRef.
// Ruled out: cc=gcc410-Os (21 words), gcc404xs-O2/gcc402x-Os/gcc404xsg-Os, k = *key, int c = o->count; o->count = c + 1.
// near miss from lane ad1227-m05 (unreviewed)
