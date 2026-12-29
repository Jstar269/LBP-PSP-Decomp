/* LBPMATCH module=EBOOT.BIN start=0x08a38a68 end=0x08a38ae8 symbol=FUN_08a38a68 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Info_08a38a68 {
    char unk_00[16];
    int unk_10;
};

struct Source_08a38a68 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual Info_08a38a68 *info();
};

struct Owner_08a38a68 {
    char unk_000[400];
    Source_08a38a68 *source;    /* +0x190 */
};

extern "C" bool FUN_08a38a68(Owner_08a38a68 *self, const int *kind)
{
    if (!self->source)
        return false;
    Info_08a38a68 *info = self->source->info();
    if (info && info->unk_10) {
        if (*kind == 1 || *kind == 3)
            return false;
        return true;
    }
    if (*kind == 2)
        return false;
    return true;
}

// NEAR 30 words: retail loads self->source straight into a0 (lw a0,400(a0); beqz a0); ours loads it into v1 and copies it, one instruction more. Everything behind the virtual call is equal.
// Ruled out: a local for the pointer, a getter, an inline predicate, nested and early returns, a pointer or int for unk_10, bool or int as the result.
// near miss from lane ad1227-s10 (unreviewed)
