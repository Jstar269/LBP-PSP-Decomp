/* LBPMATCH module=EBOOT.BIN start=0x088f6778 end=0x088f6788 symbol=FUN_088f6778 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_088b2df4, tail call). */
extern char DAT_08bb4e80[];
extern void FUN_088b2df4(void *self);
void FUN_088f6778(void **self)
{
    *self = DAT_08bb4e80;
    FUN_088b2df4(self);
}
