/* LBPMATCH module=EBOOT.BIN start=0x089579ac end=0x089579bc symbol=FUN_089579ac lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_08950404, tail call). */
extern char DAT_08bb7ec0[];
extern void FUN_08950404(void *self);
void FUN_089579ac(void **self)
{
    *self = DAT_08bb7ec0;
    FUN_08950404(self);
}
