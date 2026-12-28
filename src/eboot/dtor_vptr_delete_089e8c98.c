/* LBPMATCH module=EBOOT.BIN start=0x089e8c98 end=0x089e8ca8 symbol=FUN_089e8c98 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_089e8e48, tail call). */
extern char DAT_08bc1ff0[];
extern void FUN_089e8e48(void *self);
void FUN_089e8c98(void **self)
{
    *self = DAT_08bc1ff0;
    FUN_089e8e48(self);
}
