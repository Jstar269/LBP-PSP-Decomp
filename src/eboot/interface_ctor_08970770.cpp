/* LBPMATCH module=EBOOT.BIN start=0x08970770 end=0x08970908 symbol=_ZN11Dat08bf03b8C1Ev lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"

extern "C" {
    void *memset(void *, int, unsigned);
    void FUN_0896f828(void *);
    void FUN_089e86c0(void *);
    void FUN_089812cc();
    void FUN_089e4284(void *, void (*)());
    void FUN_089718d8(void *);
    void FUN_0896a0e4(void *, unsigned command_bytes, unsigned vertex_bytes, char depth, bool doubled);
    void FUN_0896b8c4(void *);
    void FUN_0896e5b8(void *, float, float, float, float);
    void FUN_0896fd6c(Messages_08bf03b8 *, unsigned);   /* std::vector::reserve */
}

/* Objects of which only the size and the constructor are known. */
struct Object28_08970770 {
    char unk_00[28];
    Object28_08970770() { FUN_0896f828(this); }
};
struct Object808_08970770 {
    char unk_00[808];
    Object808_08970770() { FUN_089e86c0(this); }
};
struct Object188_08970770 {
    char unk_00[188];
    Object188_08970770(void (*f)()) { FUN_089e4284(this, f); }
};
struct Object704_08970770 {
    char unk_00[704];
    Object704_08970770() { FUN_089718d8(this); }
};
struct Object120_08970770 {
    char unk_00[120];
    Object120_08970770(unsigned command_bytes, unsigned vertex_bytes, char depth, bool doubled)
    {
        FUN_0896a0e4(this, command_bytes, vertex_bytes, depth, doubled);
    }
};
struct NewStack_08970770 : Stack_08bf03b8 {
    NewStack_08970770() { FUN_0896b8c4(this); }
};
#include "lbp/input_repeat_0896edb4.h"

Obj_08962884::Obj_08962884(float a, float b, float c, float d)
{
    FUN_0896e5b8(this, a, b, c, d);
}

Dat08bf03b8::Dat08bf03b8() : unk_04(0), unk_08(0), modes(64)
{
    unk_88 = false;
    unk_89 = false;
    unk_8a = false;
    unk_8b = false;
    unk_8c = false;
    new Object28_08970770;
    new Object808_08970770;
    new Object188_08970770(FUN_089812cc);
    new Object704_08970770;
    unk_0c = new Object120_08970770(20480, 0x10000, 8, true);
    stack = new NewStack_08970770;
    FUN_0896fd6c(&messages, 100);
    memset(unk_20, 0, sizeof(unk_20));
    memset(groups, 0, sizeof(groups));
    unk_84 = new Obj_08962884(0.3f, 0.12f, 0.8f, 0.06f);
}
