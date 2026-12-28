/* LBPMATCH module=EBOOT.BIN start=0x0897c24c end=0x0897c25c symbol=FUN_0897c24c lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_08a9e0cc, tail call). */
extern char DAT_08bbd9a8[];
extern void FUN_08a9e0cc(void *self);
void FUN_0897c24c(void **self)
{
    *self = DAT_08bbd9a8;
    FUN_08a9e0cc(self);
}
