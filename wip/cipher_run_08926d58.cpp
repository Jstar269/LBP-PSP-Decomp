/* LBPMATCH module=EBOOT.BIN start=0x08926d58 end=0x08926ed0 symbol=FUN_08926d58 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
extern "C" void *memset(void *, int, unsigned);

struct CipherState_08926d58 {
    char unk_00[4];
};
struct Buffer_08926d58 {
    char unk_00[8];
    void *data;
    int size;
};
struct Span_08926d58 {
    int size;
    void *data;
    Span_08926d58() : size(0), data(0) {}
};
struct Input_08926d58 {
    int unk_00;
    int unk_04;
    Input_08926d58(int a, int b) : unk_00(a), unk_04(b) {}
};
struct Options_08926d58 {
    int unk_00[5];
};
extern "C" {
    int FUN_08b18ba8(CipherState_08926d58 *, const Input_08926d58 *, const Options_08926d58 *);
    int FUN_08b19354(CipherState_08926d58 *, const Input_08926d58 *, const Options_08926d58 *);
}
struct CipherObject_08926d58 : LockedRef {
    CipherState_08926d58 state;

};
struct CipherRef_08926d58 {
    CipherObject_08926d58 *p;
    CipherRef_08926d58(CipherObject_08926d58 *object) : p(object) {}
    CipherRef_08926d58(const CipherRef_08926d58 &);
    int run(const Input_08926d58 &input, const Options_08926d58 &options, bool sign) const
    {
        if (sign)
            return FUN_08b18ba8(&p->state, &input, &options);
        return FUN_08b19354(&p->state, &input, &options);
    }
    ~CipherRef_08926d58() { releaseMessage(p); }
};
struct Owner_08926d58 {
    char unk_00[392];
    char lock[4];
};
extern "C" {
    CipherRef_08926d58 FUN_08926c84();
    void FUN_08b19fc0(CipherState_08926d58 *, int, int, Span_08926d58 *, int, CipherState_08926d58 *, int);
    int FUN_08b1c914(CipherState_08926d58 *);
}

extern "C" int FUN_08926d58(Owner_08926d58 *self, int first, int second, Buffer_08926d58 **buffer,
                            CipherRef_08926d58 *key, int option, bool sign)
{
    Options_08926d58 options;
    memset(&options, 0, sizeof(options));
    Span_08926d58 span;
    span.size = (*buffer)->size;
    span.data = (*buffer)->data;
    options.unk_00[0] = 1;
    CipherRef_08926d58 cipher = FUN_08926c84();
    Input_08926d58 input(first, second);
    FUN_08ad3088(self->lock);
    FUN_08b19fc0(&cipher.p->state, 3, 5, &span, 0, &key->p->state, option);
    int result = cipher.run(input, options, sign);
    FUN_08b1c914(&cipher.p->state);
    FUN_08ad2810(self->lock);
    return result;
}
// NEAR: s2 and s3 are swapped (key and option), and the address of the input is not kept in s0.
// Ruled out: the run helper on the object and on the reference, one and two returns, the input made before and after the cipher.
// near miss from lane ad1227-m10 (unreviewed)
