/* LBPMATCH module=EBOOT.BIN start=0x08a5742c end=0x08a5747c symbol=FUN_08a5742c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a3e6cc(void *, int, void *);
extern char DAT_08bc61d0[];
extern char DAT_08bc630c[];
struct Src_08a5742c { char unk_00[116]; int unk_74; };
struct Obj_08a5742c { void *vtable; char unk_04[584]; void *vtable2; char unk_250[32]; int unk_270; };
void FUN_08a5742c(struct Obj_08a5742c *self, int a, struct Src_08a5742c *src)
{
    FUN_08a3e6cc(self, a, src);
    self->vtable = DAT_08bc61d0;
    self->vtable2 = DAT_08bc630c;
    self->unk_270 = src->unk_74;
}
