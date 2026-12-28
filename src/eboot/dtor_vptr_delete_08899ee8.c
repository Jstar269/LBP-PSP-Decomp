/* LBPMATCH module=EBOOT.BIN start=0x08899ee8 end=0x08899ef8 symbol=FUN_08899ee8 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_08a9e0cc, tail call). */
extern char DAT_08bb14d8[];
extern void FUN_08a9e0cc(void *self);
void FUN_08899ee8(void **self)
{
    *self = DAT_08bb14d8;
    FUN_08a9e0cc(self);
}
