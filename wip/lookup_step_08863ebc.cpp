/* LBPMATCH module=EBOOT.BIN start=0x08863ebc end=0x088640ec symbol=FUN_08863ebc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/request_handle.h"

struct Entry_08863ebc {
    char data[36];
};
struct State_08863ebc {
    char unk_00[200];
    unsigned index;
    unsigned count;
    Entry_08863ebc *entries;
};
struct Error_08863ebc {
    int kind;
    int code;
};
struct Result_08863ebc : LockedRef {
    int unk_08;
    char unk_0c[12];
};
struct ResultHandle_08863ebc {
    Result_08863ebc *p;
    ResultHandle_08863ebc() {}
    ResultHandle_08863ebc(const ResultHandle_08863ebc &);
    ~ResultHandle_08863ebc() { releaseMessage(p); }
};
extern void *DAT_08bedd84;
extern void *DAT_08bedd88;
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" const char *FUN_088876ac();
extern "C" int sceNpLookupCreateTransactionCtx(const char *);
extern "C" int sceNpLookupDestroyTransactionCtx(int);
extern "C" int FUN_08baa724(int, Entry_08863ebc *, void *, int, int, int, int);
extern "C" ResultHandle_08863ebc FUN_08863de8();
extern "C" void FUN_08887c4c(void *, Error_08863ebc *);
extern "C" void FUN_088953fc(RequestHandle *, void *, Entry_08863ebc *, ResultHandle_08863ebc *, int, int);

extern "C" int FUN_08863ebc(State_08863ebc *s)
{
    char name[12];
    memset(name, 0, sizeof(name));
    const char *src = FUN_088876ac();
    memcpy(name, src, 9);
    while (s->index < s->count) {
        int ctx = sceNpLookupCreateTransactionCtx(name);
        if (ctx < 0)
            return 0;
        ResultHandle_08863ebc r = FUN_08863de8();
        int ret = FUN_08baa724(ctx, &s->entries[s->index], r.p->unk_0c, 0, 0, 0, 0);
        int ok;
        if (ret < 0) {
            if (ret == (int)0x80550705) {
                Error_08863ebc err;
                err.kind = 2;
                err.code = 403;
                FUN_08887c4c(DAT_08bedd84, &err);
            } else {
                Error_08863ebc err;
                err.kind = 3;
                err.code = ret;
                FUN_08887c4c(DAT_08bedd84, &err);
            }
            ok = 0;
        } else {
            RequestHandle out;
            FUN_088953fc(&out, DAT_08bedd88, &s->entries[s->index], &r, 1, 0);
            s->index++;
            sceNpLookupDestroyTransactionCtx(ctx);
            ok = 1;
        }
        if (!ok)
            return 0;
    }
    return 1;
}
// NEAR 59 (142/140 words): frame sp-80 vs sp-64, Result unk_0c at +12, two separate Error stack slots sp+16/sp+8; s0/s4 swap around sceNpLookupCreateTransactionCtx.
// near miss from lane ad1227-b12 (unreviewed)
