/* LBPMATCH module=EBOOT.BIN start=0x089549dc end=0x08954a14 symbol=FUN_089549dc lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct TagObj_089549dc { unsigned tag; };
extern int FUN_0894fccc(struct TagObj_089549dc *self, int arg1, int arg2);
int FUN_089549dc(struct TagObj_089549dc *self, int arg1, int arg2)
{
    int result = 0;
    if (self->tag == 0x30495547u)
        result = FUN_0894fccc(self, arg1, arg2);
    return result;
}
