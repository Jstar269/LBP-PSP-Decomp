/* LBPMATCH module=EBOOT.BIN start=0x08861a14 end=0x08861a5c symbol=_ZThn12_N12Obj_08861a202fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
struct RequestRunner;
extern "C" void FUN_0887beb8(RequestRunner *, void *, long long);
extern "C" void FUN_08878dc8(void *);
extern RequestRunner *DAT_08bedba4;
struct PA_08861a14 {
    virtual void key();
    char pad[8];
};
struct PB_08861a14 {
    virtual void fn();
};
struct Obj_08861a20 : PA_08861a14, PB_08861a14 {
    char pad_10[192];
    long long unk_d0;
    char pad_d8[206];
    char unk_1a6[2];
    virtual void key();
    virtual void fn()
    {
        FUN_0887beb8(DAT_08bedba4, unk_1a6, unk_d0);
        FUN_08878dc8(this);
    }
};
void Obj_08861a20::key()
{
}
