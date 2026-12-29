/* LBPMATCH module=EBOOT.BIN start=0x088c0ed8 end=0x088c0f2c symbol=FUN_088c0ed8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Target_088c0ed8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
};
struct Obj_088c0ed8 {
    char pad_00[20];
    Target_088c0ed8 *target;
    bool unk_18;
    char pad_19[31];
    int unk_38;
    char pad_3c[20];
    int unk_50;
};
extern "C" void FUN_088c0ed8(Obj_088c0ed8 *self)
{
    self->target->s13();
    self->unk_18 = self->unk_38 == 0 && self->unk_50 == 0;
}
