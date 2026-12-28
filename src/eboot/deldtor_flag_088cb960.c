/* LBPMATCH module=EBOOT.BIN start=0x088cb960 end=0x088cb99c symbol=FUN_088cb960 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_088b2df4(void *);
extern void FUN_08a9e0cc(void *);
extern char DAT_08bb3fd0[];
extern char DAT_08bee6cd;
struct Obj_088cb960 { void *vtable; };
void FUN_088cb960(struct Obj_088cb960 *self)
{
    self->vtable = DAT_08bb3fd0;
    DAT_08bee6cd = 0;
    FUN_088b2df4(self);
    FUN_08a9e0cc(self);
}
