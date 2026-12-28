/* LBPMATCH module=EBOOT.BIN start=0x08a3791c end=0x08a37960 symbol=FUN_08a3791c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a3791c {
    void *vt;
    char unk_04[148];
    void *vt2;
    char unk_9c[44];
    int unk_c8;
    int unk_cc;
};
extern char DAT_08bc44c0[], DAT_08bc45e0[];
extern void FUN_08a3535c(struct Obj_08a3791c *);
void FUN_08a3791c(struct Obj_08a3791c *self)
{
    FUN_08a3535c(self);
    self->vt = DAT_08bc44c0;
    self->vt2 = DAT_08bc45e0;
    self->unk_cc = 0;
    self->unk_c8 = 0;
}
