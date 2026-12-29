/* LBPMATCH module=EBOOT.BIN start=0x089e9d30 end=0x089e9d68 symbol=FUN_089e9d30 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Obj_089e9d30 {
    void *vt;
    char unk_04[32];
    int unk_24;
    int unk_28;
};
extern char DAT_08bc2558[];
extern void FUN_0899e41c(struct Obj_089e9d30 *self);

void FUN_089e9d30(struct Obj_089e9d30 *self)
{
    FUN_0899e41c(self);
    self->vt = DAT_08bc2558;
    self->unk_24 = 0;
    self->unk_28 = 0;
}
