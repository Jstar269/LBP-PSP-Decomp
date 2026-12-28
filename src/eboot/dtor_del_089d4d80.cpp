/* LBPMATCH module=EBOOT.BIN start=0x089d4d80 end=0x089d4e94 symbol=FUN_089d4d80 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/destroy_tree_owner_0891d3b8.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08ad3088(void *m);
    void FUN_08ad2810(void *m);
    void FUN_08adbc24(void *heap, void *p, unsigned size);
    void FUN_08a9e0cc(void *p);
    void FUN_089d4adc(void *self);
    void FUN_089df2b8(void *self);
}

struct Heap_089d4d80 {
    char pad[32];
    char lock[1];
};

extern "C" Heap_089d4d80 *DAT_08be84ac;
extern "C" char DAT_08bc1750[];

struct ChildVtbl_089d4d80 {
    void *slot_00;
    void (*dtor_04)(void *);
};

struct Child_089d4d80 {
    ChildVtbl_089d4d80 *vptr;
};

struct Box_089d4d80 {
    Child_089d4d80 *child;
};

struct Node_089d4d80 {
    Node_089d4d80 *next;
    Node_089d4d80 *prev;
};

struct Self_089d4d80 {
    void *vtbl;
    char pad_04[0x8c];
    Node_089d4d80 list_90;
    char pad_98[0x0c];
    Node_089d4d80 list_a4;
    char pad_ac[0x10];
    Box_089d4d80 *box_bc;
    Box_089d4d80 *box_c0;
};

extern "C" void FUN_089d4d80(Self_089d4d80 *self)
{
    self->vtbl = DAT_08bc1750;
    if (self->box_bc->child)
        self->box_bc->child->vptr->dtor_04(self->box_bc->child);
    FUN_08a9e0cc(self->box_bc);
    if (self->box_c0->child)
        self->box_c0->child->vptr->dtor_04(self->box_c0->child);
    FUN_08a9e0cc(self->box_c0);
    FUN_089d4adc(self);

    Node_089d4d80 *head1 = &self->list_a4;
    Node_089d4d80 *n = head1->next;
    while (n != head1) {
        Node_089d4d80 *next = n->next;
        Heap_089d4d80 *h = DAT_08be84ac;
        FUN_08ad3088(h->lock);
        FUN_08adbc24(h, n, 20);
        FUN_08ad2810(h->lock);
        n = next;
    }

    Node_089d4d80 *head2 = &self->list_90;
    n = head2->next;
    while (n != head2) {
        Node_089d4d80 *next = n->next;
        FUN_08a9e0cc(n);
        n = next;
    }

    FUN_089df2b8(self);
    FUN_08a9e0cc(self);
}
