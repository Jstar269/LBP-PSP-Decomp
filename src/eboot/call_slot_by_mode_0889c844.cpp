/* LBPMATCH module=EBOOT.BIN start=0x0889c844 end=0x0889c86c symbol=FUN_0889c844 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
class Obj_0889c844 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(bool arg);
    virtual void vf11(bool arg);

    int unk_04;
    int unk_08;
    bool mode;
};

extern "C" void FUN_0889c844(Obj_0889c844 *self, bool arg)
{
    if (!self->mode)
        self->vf10(arg);
    else
        self->vf11(arg);
}
