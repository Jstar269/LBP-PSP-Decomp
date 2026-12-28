/* LBPMATCH module=EBOOT.BIN start=0x089d4e94 end=0x089d4fa0 symbol=FUN_089d4e94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/FUN_088742a4.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08ad3088(void *m);
    void FUN_08ad2810(void *m);
    void FUN_08adbc24(void *heap, void *p, unsigned size);
    void FUN_08a9e0cc(void *p);
    void FUN_089d4adc(void *self);
    void FUN_089df2b8(void *self);
}

struct Heap_089d4e94 {
    char pad[32];
    char lock[1];
};

extern "C" Heap_089d4e94 *DAT_08be84ac;
extern "C" char DAT_08bc1750[];

struct ChildVtbl_089d4e94 {
    void *slot_00;
    void (*dtor_04)(void *);
};

struct Child_089d4e94 {
    ChildVtbl_089d4e94 *vptr;
};

struct Box_089d4e94 {
    Child_089d4e94 *child;
};

struct Node_089d4e94 {
    Node_089d4e94 *next;
    Node_089d4e94 *prev;
};

struct Self_089d4e94 {
    void *vtbl;
    char pad_04[0x8c];
    Node_089d4e94 list_90;
    char pad_98[0x0c];
    Node_089d4e94 list_a4;
    char pad_ac[0x10];
    Box_089d4e94 *box_bc;
    Box_089d4e94 *box_c0;
};

extern "C" void FUN_089d4e94(Self_089d4e94 *self)
{
    self->vtbl = DAT_08bc1750;
    if (self->box_bc->child)
        self->box_bc->child->vptr->dtor_04(self->box_bc->child);
    FUN_08a9e0cc(self->box_bc);
    if (self->box_c0->child)
        self->box_c0->child->vptr->dtor_04(self->box_c0->child);
    FUN_08a9e0cc(self->box_c0);
    FUN_089d4adc(self);

    Node_089d4e94 *head1 = &self->list_a4;
    Node_089d4e94 *n = head1->next;
    while (n != head1) {
        Node_089d4e94 *next = n->next;
        Heap_089d4e94 *h = DAT_08be84ac;
        FUN_08ad3088(h->lock);
        FUN_08adbc24(h, n, 20);
        FUN_08ad2810(h->lock);
        n = next;
    }

    Node_089d4e94 *head2 = &self->list_90;
    n = head2->next;
    while (n != head2) {
        Node_089d4e94 *next = n->next;
        FUN_08a9e0cc(n);
        n = next;
    }

    FUN_089df2b8(self);
}
