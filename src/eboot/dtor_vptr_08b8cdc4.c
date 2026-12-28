/* LBPMATCH module=EBOOT.BIN start=0x08b8cdc4 end=0x08b8cdd4 symbol=FUN_08b8cdc4 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_vptr_088044e8.c (lbpclone.py tag c9): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. A C++ destructor body of a class with a virtual destructor and nothing to destroy: it only resets the vtable pointer. */
extern char DAT_08bd8d30[];
void FUN_08b8cdc4(void **self)
{
    *self = DAT_08bd8d30;
}
