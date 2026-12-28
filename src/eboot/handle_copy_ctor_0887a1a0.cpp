/* LBPMATCH module=EBOOT.BIN start=0x0887a1a0 end=0x0887a220 symbol=FUN_0887a1a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
struct Mutex_0887a1a0 {
    int unk_00;
};
extern "C" Mutex_0887a1a0 DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);

struct Shared_0887a1a0 {
    int unk_00;
    int count;
};

struct Handle_0887a1a0 {
    int unk_00;
    bool unk_04;
    int unk_08;
    Shared_0887a1a0 *p;
};

extern "C" void FUN_0887a1a0(Handle_0887a1a0 *dst, const Handle_0887a1a0 &src)
{
    dst->unk_00 = src.unk_00;
    dst->unk_04 = src.unk_04;
    dst->unk_08 = src.unk_08;
    Shared_0887a1a0 *p = src.p;
    dst->p = p;
    if (p != 0) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++p->count;
        FUN_08ad2810(&DAT_08bef8f4);
    }
}
