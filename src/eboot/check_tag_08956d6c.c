/* LBPMATCH module=EBOOT.BIN start=0x08956d6c end=0x08956da8 symbol=FUN_08956d6c lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct TagObj_08956d6c { unsigned tag; };
extern unsigned DAT_08befa50;
extern int FUN_0894fccc(struct TagObj_08956d6c *self, int arg1, int arg2);
int FUN_08956d6c(struct TagObj_08956d6c *self, int arg1, int arg2)
{
    int result = 0;
    if (self->tag == 0x31303056u) {
        DAT_08befa50 = self->tag;
        result = FUN_0894fccc(self, arg1, arg2);
    }
    return result;
}
