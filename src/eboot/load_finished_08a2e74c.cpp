/* LBPMATCH module=EBOOT.BIN start=0x08a2e74c end=0x08a2e7c4 symbol=FUN_08a2e74c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Progress_08a2e74c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual float progress();
};

struct Load_08a2e74c {
    char unk_00[16];
    int unk_10;
    int unk_14;
    Progress_08a2e74c *source;  /* +0x18 */
    bool busy;                  /* +0x1c */
};

extern "C" bool FUN_08a2e74c(Load_08a2e74c *self)
{
    if (!self->busy || !self->unk_10)
        return true;
    return self->source && self->source->progress() == 1.0f;
}
