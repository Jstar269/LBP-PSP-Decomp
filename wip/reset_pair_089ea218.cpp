/* LBPMATCH module=EBOOT.BIN start=0x089ea218 end=0x089ea35c symbol=FUN_089ea218 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/pair_message.h"
extern "C" {
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void FUN_0881280c(void *, int);
    extern void *DAT_08be8510;
}
struct Sub_089ea218 { char pad_00[0x40]; int unk_40; };
struct RefObj_089ea218 {
    void *vtbl; int unk_04; int rc; int unk_0c; int unk_10; int mutex;
    char pad_18[0x90]; Sub_089ea218 *sub_a8;
    void AddRef() { FUN_08ad3088(&mutex); ++rc; FUN_08ad2810(&mutex); }
};
struct ResPtr_089ea218 {
    RefObj_089ea218 *ptr;
    inline ResPtr_089ea218(const ResPtr_089ea218 &o) : ptr(o.ptr) { if (ptr) ptr->AddRef(); }
    inline ~ResPtr_089ea218() { if (ptr) FUN_088050b8(ptr); }
    inline RefObj_089ea218 *get() const { return ptr; }
};
struct Target_089ea218 { char pad_00[0x08]; ResPtr_089ea218 res_08; char pad_0c[0x1c]; OwnedRef res_28; };
extern "C" void FUN_089ea218(void *unused, Target_089ea218 *target)
{
    Sub_089ea218 *sub;
    {
        ResPtr_089ea218 tmp(target->res_08); sub = tmp.get()->sub_a8;
    }
    FUN_0881280c(DAT_08be8510, sub->unk_40);
    target->res_28.reset();
    PairMessage msg(-1);
    FUN_0899e3ac(target, 0, &msg);
}
// NEAR 5 aligned / 68 in place (80/81 words): AddRef v0/v1 swap + retail keeps beqz s1,Lea268 before reading r->sub_a8.
// Uses include/lbp/pair_message.h. Ruled out: cc=gcc404xs-Os/gcc402x-O2, explicit local r vs ResPtr RAII wrapper, int c = rc; rc = c + 1.
// near miss from lane ad1227-m05 (unreviewed)
