/* LBPMATCH module=EBOOT.BIN start=0x08991bc0 end=0x08991bd0 symbol=FUN_08991bc0 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_0897489c, tail call). */
extern char DAT_08bbfd00[];
extern void FUN_0897489c(void *self);
void FUN_08991bc0(void **self)
{
    *self = DAT_08bbfd00;
    FUN_0897489c(self);
}
