/* LBPMATCH module=EBOOT.BIN start=0x0895453c end=0x08954574 symbol=FUN_0895453c lang=c99 cc=gcc171-Os */
/* Clone of src/eboot/check_tag_08950d5c.c (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
struct TagObj_0895453c { unsigned tag; };
extern int FUN_0894fccc(struct TagObj_0895453c *self, int arg1, int arg2);
int FUN_0895453c(struct TagObj_0895453c *self, int arg1, int arg2)
{
    int result = 0;
    if (self->tag == 0x31324546u)
        result = FUN_0894fccc(self, arg1, arg2);
    return result;
}
