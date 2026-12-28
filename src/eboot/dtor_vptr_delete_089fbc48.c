/* LBPMATCH module=EBOOT.BIN start=0x089fbc48 end=0x089fbc58 symbol=FUN_089fbc48 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_089fa9e0, tail call). */
extern char DAT_08bc2d80[];
extern void FUN_089fa9e0(void *self);
void FUN_089fbc48(void **self)
{
    *self = DAT_08bc2d80;
    FUN_089fa9e0(self);
}
