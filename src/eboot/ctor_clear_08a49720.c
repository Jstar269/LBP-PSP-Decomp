/* LBPMATCH module=EBOOT.BIN start=0x08a49720 end=0x08a4976c symbol=FUN_08a49720 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a6b124(void *, int, int, int);
extern char DAT_08bc5a10[];
struct Obj_08a49720 { void *vtable; char unk_04[584]; int unk_24c; int unk_250; int unk_254; char unk_258; int unk_25c; int unk_260; };
void FUN_08a49720(struct Obj_08a49720 *self, int a, int b)
{
    FUN_08a6b124(self, a, b, 1);
    self->unk_260 = 0;
    self->unk_24c = 0;
    self->unk_250 = 0;
    self->unk_254 = 0;
    self->unk_258 = 0;
    self->unk_25c = 0;
    self->vtable = DAT_08bc5a10;
}
