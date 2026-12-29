/* LBPMATCH module=EBOOT.BIN start=0x08a5c608 end=0x08a5c6a4 symbol=FUN_08a5c608 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/obj_08a3a9e8.h"

/* 0x08a5ccf0, which gets the object of 0x08bf6c5c, uses the same fields. */
struct Fading_08a5c608 : Obj_08a3a9e8 {
    char unk_9c[364];
    bool unk_208;
    bool unk_209;
    char unk_20a[18];
    float unk_21c;
    float unk_220;
    float unk_224;
    char unk_228[72];
    int unk_270;
};

extern int DAT_08bf6f6c;

extern "C" void FUN_08a5c608(Fading_08a5c608 *self, int arg, int mode)
{
    DAT_08bf6f6c = mode;
    if (self->unk_220 == 0.0f) {
        if (self->unk_224 != 0.0f && self->unk_21c == 1.0f)
            self->unk_224 = 0.0f;
        else if (self->unk_21c != 1.0f) {
            self->unk_220 = 1.5f - self->unk_224;
            self->unk_224 = 0.0f;
        }
    }
    self->unk_270 = arg;
    self->unk_209 = true;
    self->unk_208 = true;
}

// NEAR 2 words: retail has lui (for 1.0f) before lwc1 f1,540(a0) in the first of the two compares; ours has them the other way round.
// Ruled out: both orders of the operands, a const float local or global in place of the literal, inline predicates, a local for unk_224.
// near miss from lane ad1227-s10 (unreviewed)
