/* LBPMATCH module=EBOOT.BIN start=0x088c6710 end=0x088c6818 symbol=FUN_088c6710 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
struct Owner_088c6710 {
    char pad_00[140];
    unsigned flags;
};
struct Request_088c6710 : LockedRef {
    char pad_08[712];
    void (*unk_2d0)();
    void (*unk_2d4)();
    Owner_088c6710 *unk_2d8;
    Owner_088c6710 *unk_2dc;
};
struct RequestRef_088c6710 {
    Request_088c6710 *p;
    ~RequestRef_088c6710() { releaseMessage(p); }
};
extern "C" void FUN_088399bc(unsigned short *to, int size, const unsigned short *format, ...);
extern const unsigned short DAT_08bb3758[];
extern "C" RequestRef_088c6710 FUN_0883a3c8();
extern "C" void FUN_08921bec(RequestRef_088c6710 *);
extern "C" void FUN_08922ce0(RequestRef_088c6710 *, int, int, const unsigned short **);
extern "C" void FUN_08922af0(RequestRef_088c6710 *, int, int, int, int);
extern "C" void FUN_08922a00(RequestRef_088c6710 *, int);
extern "C" void FUN_088c6000();
extern "C" void FUN_088c601c();
extern "C" void FUN_088c6710(Owner_088c6710 *self, int name)
{
    RequestRef_088c6710 request = FUN_0883a3c8();
    FUN_08921bec(&request);
    const unsigned short *text;
    unsigned short buffer[32];
    text = buffer;
    FUN_088399bc(buffer, 32, DAT_08bb3758, name);
    FUN_08922ce0(&request, 573, 1, &text);
    FUN_08922af0(&request, 595, 1, 0, 0);
    Request_088c6710 *made = request.p;
    self->flags = 0;
    made->unk_2d0 = FUN_088c6000;
    made->unk_2d4 = FUN_088c601c;
    made->unk_2d8 = self;
    made->unk_2dc = self;
    FUN_08922a00(&request, 0);
}
// 3 of 66 words: "move a0,v0" is scheduled before the low half of the format address instead of after "move a3,s0".
// Ruled out: buffer and text in one struct (6 words), an inline format helper, the format in a local, other prototypes, gcc404xsg-Os, gcc404xs-O2.
// near miss from lane ad1229-p22 (unreviewed)
