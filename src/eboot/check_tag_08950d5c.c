/* LBPMATCH module=EBOOT.BIN start=0x08950d5c end=0x08950d94 symbol=FUN_08950d5c lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct TagObj_08950d5c { unsigned tag; };
extern int FUN_0894fccc(struct TagObj_08950d5c *self, int arg1, int arg2);
int FUN_08950d5c(struct TagObj_08950d5c *self, int arg1, int arg2)
{
    int result = 0;
    if (self->tag == 0x30414d43u)
        result = FUN_0894fccc(self, arg1, arg2);
    return result;
}
