/* LBPMATCH module=EBOOT.BIN start=0x08954f80 end=0x08954fbc symbol=FUN_08954f80 lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct TagObj_08954f80 { unsigned tag; };
extern unsigned DAT_08befa14;
extern int FUN_0894fccc(struct TagObj_08954f80 *self, int arg1, int arg2);
int FUN_08954f80(struct TagObj_08954f80 *self, int arg1, int arg2)
{
    int result = 0;
    if (self->tag == 0x30313056u) {
        DAT_08befa14 = self->tag;
        result = FUN_0894fccc(self, arg1, arg2);
    }
    return result;
}
