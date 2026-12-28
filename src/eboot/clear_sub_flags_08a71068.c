/* LBPMATCH module=EBOOT.BIN start=0x08a71068 end=0x08a710e4 symbol=FUN_08a71068 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_088cc678.c; exact match verified; names and types await human review. */
struct Sub_08a71068;
struct SubVT_08a71068 {
    void *slot_0;
    void (*slot_1)(struct Sub_08a71068 *self);
};
struct Sub_08a71068 {
    const struct SubVT_08a71068 *vt;
};
struct Self_08a71068;
struct SelfVT_08a71068 {
    void *pad[37];
    unsigned *(*get_flags)(struct Self_08a71068 *self);
};
struct Self_08a71068 {
    const struct SelfVT_08a71068 *vt;
    char pad[172];
    struct Sub_08a71068 *sub;
};
void FUN_08a71068(struct Self_08a71068 *self)
{
    struct Sub_08a71068 *sub = self->sub;
    if (sub != 0)
        sub->vt->slot_1(sub);
    self->sub = 0;
    *self->vt->get_flags(self) &= ~0x400u;
    *self->vt->get_flags(self) |= 0x4000u;
}
