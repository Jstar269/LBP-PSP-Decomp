/* LBPMATCH module=EBOOT.BIN start=0x089562b8 end=0x089562f0 symbol=FUN_089562b8 lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/FUN_0899335c.c; exact match verified; names and types await human review. */
struct TagObj_089562b8 {
    unsigned tag;
};

extern int FUN_0894fccc(struct TagObj_089562b8 *self, int arg1, int arg2);

int FUN_089562b8(struct TagObj_089562b8 *self, int arg1, int arg2)
{
    int result = 0;
    if (self->tag == 0x3354414du)
        result = FUN_0894fccc(self, arg1, arg2);
    return result;
}
