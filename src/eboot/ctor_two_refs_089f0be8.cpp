/* LBPMATCH module=EBOOT.BIN start=0x089f0be8 end=0x089f0c28 symbol=FUN_089f0be8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Obj_089f0be8 {
    void *vt;
    char unk_04[32];
    int unk_24;
    int unk_28;
    char unk_2c[8];
    int unk_34;
};
extern char DAT_08bc29c0[];
extern "C" void FUN_0899e41c(Obj_089f0be8 *self);

extern "C" void FUN_089f0be8(Obj_089f0be8 *self)
{
    FUN_0899e41c(self);
    self->vt = DAT_08bc29c0;
    self->unk_24 = 0;
    self->unk_28 = 0;
    self->unk_34 = -1;
}
