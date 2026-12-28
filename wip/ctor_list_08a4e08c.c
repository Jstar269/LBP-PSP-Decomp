/* LBPMATCH module=EBOOT.BIN start=0x08a4e08c end=0x08a4e0ec symbol=FUN_08a4e08c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern char PTR_FUN_08bc5d40[];
extern void FUN_08a31dc8(void *, int);
extern void FUN_08a5582c(void *);
extern void FUN_08a9c014(void *);

struct Link08a4e08c {
    struct Link08a4e08c *next;
    struct Link08a4e08c *prev;
};

struct Obj08a4e08c {
    void *vptr;
    char unk_004[0x184];
    int f188;
    char unk_18c[0xc0];
    char sub_24c[0xc0];
    struct Link08a4e08c link_30c;
    int f314;
    char unk_318[0x48];
    struct Link08a4e08c link_360;
    char unk_368[8];
    char sub_370[0x20];
};

void FUN_08a4e08c(struct Obj08a4e08c *o, int arg)
{
    FUN_08a31dc8(o, arg);
    o->vptr = PTR_FUN_08bc5d40;
    o->f188 = 0;
    FUN_08a5582c(o->sub_24c);
    o->link_30c.prev = &o->link_30c;
    o->f314 = -1;
    o->link_360.prev = &o->link_360;
    o->link_30c.next = &o->link_30c;
    o->link_360.next = &o->link_360;
    FUN_08a9c014(o->sub_370);
}
// lbpmatch: MISMATCH 24/24 words, 5 differ, first at +0x38. Everything (the calls, vtable, zeroing, tail call) matches retail.
// Only the order of the five stores after li v0,-1 differs. Retail: prev(+784), f314(+788), prev(+868), next(+780), next(+864).
// Ours: f314, next(+780), next(+864), prev(+784), prev(+868), whatever the source order (the compiler reorders the stores).
// Ruled out: argument address computed first or last, local node pointers (25 differ), f314 typed as a pointer (same 5), cc=gcc404xs-O2 (same 5).
// near miss from lane pilot-lbp12-haiku (unreviewed)
