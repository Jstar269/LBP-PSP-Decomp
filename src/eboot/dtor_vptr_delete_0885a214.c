/* LBPMATCH module=EBOOT.BIN start=0x0885a214 end=0x0885a224 symbol=FUN_0885a214 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_delete_088044f8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. The deleting destructor of the same kind of class: reset the vtable pointer, then free the object (FUN_0885c9f8, tail call). */
extern char DAT_08baec60[];
extern void FUN_0885c9f8(void *self);
void FUN_0885a214(void **self)
{
    *self = DAT_08baec60;
    FUN_0885c9f8(self);
}
