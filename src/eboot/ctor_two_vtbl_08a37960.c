/* LBPMATCH module=EBOOT.BIN start=0x08a37960 end=0x08a3799c symbol=FUN_08a37960 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a37960 {
    void *vt;
    char unk_04[148];
    void *vt2;
};
extern char DAT_08bc44c0[], DAT_08bc45e0[];
extern void FUN_08a31c30(struct Obj_08a37960 *);
void FUN_08a37960(struct Obj_08a37960 *self)
{
    FUN_08a31c30(self);
    self->vt = DAT_08bc44c0;
    self->vt2 = DAT_08bc45e0;
}
