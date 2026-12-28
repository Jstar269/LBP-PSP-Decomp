/* LBPMATCH module=EBOOT.BIN start=0x089558f8 end=0x08955974 symbol=FUN_089558f8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/FUN_08a63978.cpp; exact match verified; names and types await human review. */
extern "C" {
    void *FUN_08a9e838(unsigned int size);
    void FUN_08955890(void *child, void *parent);
}

struct Owner_089558f8 {
    void *a;
    void *b;
    void *c;
};

extern "C" void FUN_089558f8(Owner_089558f8 *self)
{
    void *p0 = FUN_08a9e838(52);
    FUN_08955890(p0, self);
    self->a = p0;

    void *p1 = FUN_08a9e838(52);
    FUN_08955890(p1, self);
    self->b = p1;

    void *p2 = FUN_08a9e838(52);
    FUN_08955890(p2, self);
    self->c = p2;
}
