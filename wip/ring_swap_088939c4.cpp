/* LBPMATCH module=EBOOT.BIN start=0x088939c4 end=0x08893c68 symbol=FUN_088939c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct Elem_088939c4 {
    int w[9];
} __attribute__((packed));

struct Node_088939c4 {
    unsigned char pad_00[0x34];
    int index;
};

struct RingMap_088939c4 {
    unsigned head;
    unsigned tail;
    unsigned cap;
    unsigned pad_0c;
    unsigned char tree[0x18];
    Elem_088939c4 *items;
};

extern "C" Node_088939c4 *FUN_088934dc(void *tree, const Elem_088939c4 *key);

extern "C" int FUN_088939c4(RingMap_088939c4 *self, const Elem_088939c4 *key)
{
    int *old_idx = &FUN_088934dc(self->tree, key)->index;
    Elem_088939c4 tmp = self->items[self->tail];
    Node_088939c4 *n2 = FUN_088934dc(self->tree, &tmp);
    self->items[self->head] = *key;
    self->items[*old_idx] = tmp;
    n2->index = *old_idx;
    *old_idx = self->head;
    self->tail = (self->tail + 1) & (self->cap - 1);
    self->head = (self->head + 1) & (self->cap - 1);
    return 1;
}
// NEAR 104 words (167/169): packed 36-byte struct assignment emits matching lwl/lwr/swl/swr loops; differs on loop exit branch polarity and scheduling lwr into jal delay slot. Ruled out: n1->index vs &n1->index pointer.
// near miss from lane ad1227-b06 (unreviewed)
