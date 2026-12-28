/* LBPMATCH module=EBOOT.BIN start=0x08a6a008 end=0x08a6a068 symbol=FUN_08a6a008 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a35b6c(void *, int, int, int);
extern char DAT_08bc7700[];
extern char DAT_08bc7854[];
struct Obj_08a6a008 { void *vtable; char unk_04[584]; void *vtable2; char unk_250[164]; int unk_2f4; int unk_2f8; int unk_2fc; int unk_300; char unk_304; };
void FUN_08a6a008(struct Obj_08a6a008 *self, int a, int b, int c)
{
    FUN_08a35b6c(self, a, c, b);
    self->vtable = DAT_08bc7700;
    self->vtable2 = DAT_08bc7854;
    self->unk_2f4 = -1;
    self->unk_2f8 = -1;
    self->unk_2fc = 0;
    self->unk_300 = 0;
    self->unk_304 = 0;
}
