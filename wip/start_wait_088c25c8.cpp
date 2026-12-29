/* LBPMATCH module=EBOOT.BIN start=0x088c25c8 end=0x088c26b0 symbol=FUN_088c25c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Kind_088c25c8 { char unk_00[4]; int kind; };
struct Wait_088c25c8 {
    int unk_00[5];
    Kind_088c25c8 *source;
    bool ready;
    int unk_1c;
    int started;
    int unk_24[5];
    int unk_38;
    int unk_3c[5];
    int unk_50;
    int unk_54[5];
    int unk_68;
    int parts[8];
    int part_count;

    bool anyMissing() const
    {
        bool missing = false;
        const int *part = parts;
        for (int i = 0; i < part_count; i++)
            missing |= *part++ == 0;
        return missing;
    }
};
extern int DAT_08bee634;
extern "C" {
    void FUN_08a2d090(int);
    void FUN_088e6190(Kind_088c25c8 *);
    void FUN_088b603c(Kind_088c25c8 *);
    int FUN_08ad16f0();
    void FUN_088c2524(Wait_088c25c8 *);
}

extern "C" void FUN_088c25c8(Wait_088c25c8 *self)
{
    FUN_08a2d090(DAT_08bee634);
    if (self->source->kind == 5)
        FUN_088e6190(self->source);
    else if (self->source->kind == 1)
        FUN_088b603c(self->source);
    self->unk_1c = 0;
    self->started = FUN_08ad16f0();
    bool ready = self->anyMissing() && !self->unk_50 && !self->unk_38 && !self->unk_68;
    self->ready = ready;
    if (!ready)
        FUN_088c2524(self);
}

// Near miss: 5 words differ in place.
// order only: retail has `lui v0` of DAT_08bee634 above `sw s0`, and `mv a1,0; lw a2,140; mv a0,0; ai v1,s0,108` before the loop.
// Ruled out: the count in a local before or after the pointer, parts[i], the argument through a local.
// near miss from lane ad1227-m15 (unreviewed)
