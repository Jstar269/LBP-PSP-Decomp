/* LBPMATCH module=EBOOT.BIN start=0x089898d4 end=0x0898990c symbol=FUN_089898d4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08974824(void *, int, int);
extern char DAT_08bbf630[];
struct Obj_089898d4 { void *vtable; };
void FUN_089898d4(struct Obj_089898d4 *self)
{
    FUN_08974824(self, 12, 0);
    self->vtable = DAT_08bbf630;
}
