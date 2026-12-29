/* LBPMATCH module=EBOOT.BIN start=0x08a899e0 end=0x08a89bcc symbol=FUN_08a899e0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/named_field_buffer.h"

struct Target_08a899e0;
struct TargetMethods_08a899e0 {
    void *unk_00[25];
    void *(*get_manager)(Target_08a899e0 *);
};
struct Target_08a899e0 {
    const TargetMethods_08a899e0 *vtable;

    int field_index(const char *name) { return FUN_08a1d1bc(vtable->get_manager(this), FUN_08a9d790(StrBuf_NamedField(name))); }
};

struct Object_08a899e0 {
    char unk_00[180];
    int target_id;
};

extern "C" {
    extern const char DAT_08bc4d78[];   /* "SwitchStateShape" */
    extern const char DAT_08bc6494[];   /* "FlagShape01" */
    extern const char DAT_08bc64a0[];   /* "FlagShape02" */
    void *FUN_08a50fbc();
    Target_08a899e0 *FUN_08a52bb8(void *world, const int *id);
    void FUN_08a6afcc(Target_08a899e0 *, int);
    void FUN_08a6afb4(Target_08a899e0 *, bool);
    void FUN_08a6afe4(Target_08a899e0 *, int);
    void FUN_08a6afd4(Target_08a899e0 *, int);
    void FUN_08a6afbc(Target_08a899e0 *, bool);
    void FUN_08a6afec(Target_08a899e0 *, int);
    void FUN_08a6afdc(Target_08a899e0 *, int);
    void FUN_08a6afc4(Target_08a899e0 *, bool);
    void FUN_08a6aff4(Target_08a899e0 *, int);
}

extern "C" void FUN_08a899e0(Object_08a899e0 *self)
{
    Target_08a899e0 *target = FUN_08a52bb8(FUN_08a50fbc(), &self->target_id);
    int state = target->field_index(DAT_08bc4d78);
    int flag1 = target->field_index(DAT_08bc6494);
    int flag2 = target->field_index(DAT_08bc64a0);
    if (state >= 0) {
        FUN_08a6afcc(target, state);
        FUN_08a6afb4(target, true);
        FUN_08a6afe4(target, 1);
    }
    if (flag1 >= 0) {
        FUN_08a6afd4(target, flag1);
        FUN_08a6afbc(target, true);
        FUN_08a6afec(target, 1);
    }
    if (flag2 >= 0) {
        FUN_08a6afdc(target, flag2);
        FUN_08a6afc4(target, true);
        FUN_08a6aff4(target, 1);
    }
}

// 122 of 123 words. Retail takes the addresses of all three name buffers at entry and loads pointer and length of the slice before it
// stores either.
// Ruled out: Os, O3, gcc402x, gcc410, gcc404xsg, other slice constructors and conversions, inline helpers.
// near miss from lane ad1227-b10 (unreviewed)
