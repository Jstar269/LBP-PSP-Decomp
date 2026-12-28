/* LBPMATCH module=EBOOT.BIN start=0x0894c7c0 end=0x0894c7f8 symbol=FUN_0894c7c0 lang=c99 cc=gcc171-Os */
/* Clone of src/eboot/check_tag_08950d5c.c (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
struct TagObj_0894c7c0 { unsigned tag; };
extern int FUN_0894fccc(struct TagObj_0894c7c0 *self, int arg1, int arg2);
int FUN_0894c7c0(struct TagObj_0894c7c0 *self, int arg1, int arg2)
{
    int result = 0;
    if (self->tag == 0x32474b42u)
        result = FUN_0894fccc(self, arg1, arg2);
    return result;
}
