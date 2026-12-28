/* LBPMATCH module=EBOOT.BIN start=0x089c88a8 end=0x089c88b8 symbol=FUN_089c88a8 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_0897489c, tail call). */
extern char DAT_08bc0fe8[];
extern void FUN_0897489c(void *self);
void FUN_089c88a8(void **self)
{
    *self = DAT_08bc0fe8;
    FUN_0897489c(self);
}
