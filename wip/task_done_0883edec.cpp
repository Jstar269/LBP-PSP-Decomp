/* LBPMATCH module=EBOOT.BIN start=0x0883edec end=0x0883ef6c symbol=FUN_0883edec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/locked_message_ref.h"

struct State_0883edec {
    char unk_00[16];
    int kind;
    char unk_14[252 - 20];
    int pending;
};

struct Ctx_0883edec {
    char unk_00[84];
    State_0883edec *state;
    int field_58;
    char unk_5c[116 - 92];
    int field_74;
};

struct Target_0883edec : LockedRef {
    char unk_08[64 - 8];
    int status;
    char unk_44[108 - 68];
    int id;
    int value;
};

struct Ref_0883edec {
    Target_0883edec *p;
    Ref_0883edec() : p(0) {}
    Ref_0883edec(const Ref_0883edec &o) : p(o.p) { retainMessage(p); }
    ~Ref_0883edec() { releaseMessage(p); }
};

struct Holder_0883edec {
    char unk_00[84];
    void *target;
};

extern "C" void FUN_08921170(Ref_0883edec *out, int *id, int a2, int a3);
extern "C" void FUN_0883e504(State_0883edec *state, int code);
extern "C" Holder_0883edec *FUN_0895a96c();
extern "C" void FUN_0895945c(void *target, int val);
extern "C" void FUN_08921858(Ctx_0883edec *ctx);
extern "C" void FUN_0883e928(State_0883edec *state, Ctx_0883edec *ctx, int status, int flag);

extern "C" void FUN_0883edec(Ref_0883edec *ref, Ctx_0883edec *ctx)
{
    Ref_0883edec local = *ref;
    Target_0883edec *t = local.p;
    int id = t->id;
    ctx->state->pending--;
    {
        Ref_0883edec tmp;
        FUN_08921170(&tmp, &id, 0, id);
    }
    State_0883edec *state = ctx->state;
    if (t->status == 0 && state->kind != 0 && state->kind != 11) {
        ctx->field_58 = t->value;
        FUN_0883e504(state, 2);
        FUN_0895945c(FUN_0895a96c()->target, ctx->field_74);
        ctx->field_74 = 0;
        FUN_08921858(ctx);
    } else {
        FUN_0883e928(state, ctx, t->status, 0);
    }
}
// NEAR 27 instrs (92/96 words): retail loads a3=t->id before pending-- and places cold menu_leave path at 0x0883ef34; ruled out gcc410-Os (outlines Ref), 2 vs 4 arg call, swapped if/else, hoisted id.
// near miss from lane ad1227-m07 (unreviewed)
