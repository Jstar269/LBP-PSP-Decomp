/* LBPMATCH module=EBOOT.BIN start=0x088fa9a0 end=0x088fa9b0 symbol=FUN_088fa9a0 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_0891077c, tail call). */
extern char DAT_08bb4f48[];
extern void FUN_0891077c(void *self);
void FUN_088fa9a0(void **self)
{
    *self = DAT_08bb4f48;
    FUN_0891077c(self);
}
