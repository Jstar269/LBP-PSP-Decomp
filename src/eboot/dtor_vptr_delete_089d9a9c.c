/* LBPMATCH module=EBOOT.BIN start=0x089d9a9c end=0x089d9aac symbol=FUN_089d9a9c lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_089df2b8, tail call). */
extern char DAT_08bc18e0[];
extern void FUN_089df2b8(void *self);
void FUN_089d9a9c(void **self)
{
    *self = DAT_08bc18e0;
    FUN_089df2b8(self);
}
