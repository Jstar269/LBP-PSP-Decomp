/* LBPMATCH module=EBOOT.BIN start=0x08893e38 end=0x08893eb8 symbol=FUN_08893e38 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/handle_copy_ctor_0887a1a0.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
struct Mutex_08893e38 {
    int unk_00;
};
extern "C" Mutex_08893e38 DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);

struct Shared_08893e38 {
    int unk_00;
    int count;
};

struct Handle_08893e38 {
    int unk_00;
    bool unk_04;
    int unk_08;
    Shared_08893e38 *p;
};

extern "C" void FUN_08893e38(Handle_08893e38 *dst, const Handle_08893e38 &src)
{
    dst->unk_00 = src.unk_00;
    dst->unk_04 = src.unk_04;
    dst->unk_08 = src.unk_08;
    Shared_08893e38 *p = src.p;
    dst->p = p;
    if (p != 0) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++p->count;
        FUN_08ad2810(&DAT_08bef8f4);
    }
}
