/* LBPMATCH module=EBOOT.BIN start=0x08903c2c end=0x08903ca8 symbol=FUN_08903c2c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/init_walk_08906124.c; exact match verified; names and types await human review. */
struct Elem_08903c2c {
    char pad[96];
};

struct Obj_08903c2c {
    struct Elem_08903c2c elems[12];
    int slots[12];
    int f4b0;
    int f4b4;
    int f4b8;
    int f4bc;
};

extern void FUN_0894f72c(struct Elem_08903c2c *e);

void FUN_08903c2c(struct Obj_08903c2c *self)
{
    int i;
    struct Elem_08903c2c *e = self->elems;

    i = 12;
    do {
        i--;
        FUN_0894f72c(e);
        e++;
    } while (i != 0);
    self->f4bc = 26;
    self->f4b0 = 0;
    self->f4b4 = 0;
    self->f4b8 = 0;
    for (i = 0; i < 12; i++)
        self->slots[i] = 0;
}
