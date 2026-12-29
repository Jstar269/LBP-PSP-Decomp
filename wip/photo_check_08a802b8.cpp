/* LBPMATCH module=EBOOT.BIN start=0x08a802b8 end=0x08a80460 symbol=FUN_08a802b8 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/target_ids.h"

struct PlayState_08a802b8 {
    int unk_00;
    bool unk_04;
};
struct SaveService_08a802b8 {
    char unk_00[1556];
    int lock;
    char unk_618[220];
    bool unk_6f4;
};
struct Lock_08a802b8 {
    int unk_00;
};
struct Picture_08a802b8 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();

    int count;
    int unk_08;
    int unk_0c;
    int depth;
    int unk_14;
    int width;
    int height;
};
struct TaskQueue_08a802b8;
struct Budget_08a802b8;
extern "C" {
    extern PlayState_08a802b8 *DAT_08be8480;
    extern SaveService_08a802b8 *DAT_08bedb1c;
    extern TaskQueue_08a802b8 *DAT_08bedb18;
    extern Budget_08a802b8 *DAT_08be8600;
    extern Lock_08a802b8 DAT_08bef8f4;
    extern char *DAT_08bf73a8;
    extern unsigned DAT_08bf73ac;
    extern unsigned DAT_08bf73b0;
    int FUN_08ad3088(void *lock);
    int FUN_08ad2810(void *lock);
    int FUN_089e64a0(Budget_08a802b8 *budget, int kind);
    void FUN_08a8024c(int reason);
    void FUN_08a9e0c4(void *block);
}
/* Counted pointer to a picture. */
struct PictureRef_08a802b8 {
    Picture_08a802b8 *picture;

    ~PictureRef_08a802b8()
    {
        if (picture) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --picture->count;
            FUN_08ad2810(&DAT_08bef8f4);
            if (left == 0)
                picture->destroy();
        }
    }
    Picture_08a802b8 *operator->() const { return picture; }
};
extern "C" {
    PictureRef_08a802b8 FUN_0892c89c();
    bool FUN_08924390(TaskQueue_08a802b8 *queue, const PictureRef_08a802b8 &picture);
}

/* Reports a picture that will not fit, then drops the picture buffer. */
extern "C" void FUN_08a802b8()
{
    if (!DAT_08be8480 || !DAT_08be8480->unk_04) {
        if (FUN_08a50fbc()->unk_3ec) {
            SaveService_08a802b8 *service = DAT_08bedb1c;
            FUN_08ad3088(&service->lock);
            bool known = service->unk_6f4;
            FUN_08ad2810(&service->lock);
            if (!known) {
                DAT_08bf73ac = 0x7fffffff;
                DAT_08bf73b0 = 999;
            }
            unsigned left = 100 - FUN_089e64a0(DAT_08be8600, 2);
            if (left < DAT_08bf73b0) {
                FUN_08a8024c(4);
            } else {
                PictureRef_08a802b8 picture = FUN_0892c89c();
                if (!FUN_08924390(DAT_08bedb18, picture)
                    && ((picture->width * picture->height) >> 10) * picture->depth < DAT_08bf73ac >> 10)
                    FUN_08a8024c(5);
            }
        }
    }
    if (DAT_08bf73a8)
        FUN_08a9e0c4(DAT_08bf73a8);
    DAT_08bf73a8 = 0;
}

// needs in Global_08a50fbc (include/lbp/two_vptr_bases.h, size unchanged): char unk_0[552]; RbTree things; char unk_240[428]; void *unk_3ec; char unk_3f0[1932];
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
