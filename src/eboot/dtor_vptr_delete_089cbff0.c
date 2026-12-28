/* LBPMATCH module=EBOOT.BIN start=0x089cbff0 end=0x089cc000 symbol=FUN_089cbff0 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_08974bfc, tail call). */
extern char DAT_08bc1270[];
extern void FUN_08974bfc(void *self);
void FUN_089cbff0(void **self)
{
    *self = DAT_08bc1270;
    FUN_08974bfc(self);
}
