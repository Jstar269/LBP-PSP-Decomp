/* LBPMATCH module=EBOOT.BIN start=0x08a5c408 end=0x08a5c504 symbol=FUN_08a5c408 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/emitter_dtor_08a50984.c; exact match verified; names and types await human review. */
extern int DAT_08be84a0;
extern void *DAT_08bf03b8;
extern char DAT_08bc6860[];

struct OwnerVtbl_08a5c408 {
    void *slots[42];
    void (*fn_a8)(void *, int);
};

struct Owner_08a5c408 {
    struct OwnerVtbl_08a5c408 *vptr;
};

struct SubVtbl_08a5c408 {
    void *slot_00;
    void (*dtor_04)(void *);
};

struct Sub_08a5c408 {
    struct SubVtbl_08a5c408 *vptr;
};

struct Node20_08a5c408 {
    struct Node20_08a5c408 *next;
    struct Node20_08a5c408 *prev;
};

struct Node12_08a5c408 {
    struct Node12_08a5c408 *next;
    struct Node12_08a5c408 *prev;
};

struct Gadget_08a5c408 {
    void *vtable;
    char pad_04[0x208];
    struct Node12_08a5c408 list_20c;
    struct Node20_08a5c408 list_214;
    char pad_21c[0x4c];
    struct Owner_08a5c408 *owner_268;
    int unk_26c;
    char pad_270[0x70];
    struct Sub_08a5c408 *sub_2e0;
};

extern void *FUN_08a50fbc(void);
extern struct Owner_08a5c408 *FUN_08a52bb8(void *, int *);
extern void FUN_0896f07c(void *, int, struct Sub_08a5c408 *);
extern void FUN_08adbc24(int, void *, int);
extern void FUN_08a5b370(struct Gadget_08a5c408 *);

void FUN_08a5c408(struct Gadget_08a5c408 *self)
{
    struct Node20_08a5c408 *s;
    struct Node12_08a5c408 *n;
    self->vtable = DAT_08bc6860;
    if (self->owner_268 == FUN_08a52bb8(FUN_08a50fbc(), &self->unk_26c))
        self->owner_268->vptr->fn_a8(self->owner_268, 0);
    FUN_0896f07c(DAT_08bf03b8, 0, self->sub_2e0);
    if (self->sub_2e0 != 0)
        self->sub_2e0->vptr->dtor_04(self->sub_2e0);

    s = self->list_214.next;
    struct Node20_08a5c408 *head = &self->list_214;
    while (s != head) {
        struct Node20_08a5c408 *next = s->next;
        FUN_08adbc24(DAT_08be84a0, s, 20);
        s = next;
    }

    n = self->list_20c.next;
    while (n != &self->list_20c) {
        struct Node12_08a5c408 *next = n->next;
        FUN_08adbc24(DAT_08be84a0, n, 12);
        n = next;
    }

    FUN_08a5b370(self);
}
