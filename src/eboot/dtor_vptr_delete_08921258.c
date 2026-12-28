/* LBPMATCH module=EBOOT.BIN start=0x08921258 end=0x08921268 symbol=FUN_08921258 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_0894a260, tail call). */
extern char DAT_08bb6a68[];
extern void FUN_0894a260(void *self);
void FUN_08921258(void **self)
{
    *self = DAT_08bb6a68;
    FUN_0894a260(self);
}
