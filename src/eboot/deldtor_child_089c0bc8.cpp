/* LBPMATCH module=EBOOT.BIN start=0x089c0bc8 end=0x089c0c3c symbol=FUN_089c0bc8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
extern "C" {
    extern char DAT_08bc0ef0;
    extern void *DAT_08bf03b8;
    extern struct StatusPanel *DAT_08beed34;
    void FUN_0896f07c(void *a, int b, void *c);
}

struct Child_089c0bc8 {
    virtual void v0();
    virtual void release();
};

struct Obj_089c0bc8 {
    void *vt;
    int pad[3];
    Child_089c0bc8 *child;
};

extern "C" void FUN_089c0bc8(Obj_089c0bc8 *self)
{
    self->vt = &DAT_08bc0ef0;
    if (self->child != 0) {
        FUN_0896f07c(DAT_08bf03b8, 0, self->child);
        if (self->child != 0)
            self->child->release();
        self->child = 0;
    }
    DAT_08beed34 = 0;
    delete self;
}
