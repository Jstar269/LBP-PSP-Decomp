/* LBPMATCH module=EBOOT.BIN start=0x0885cb44 end=0x0885cc04 symbol=FUN_0885cb44 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/server_request_0885cb44.h"

extern "C" void *FUN_08a9e838(unsigned n);
extern "C" int FUN_08882940(void);
extern "C" int FUN_08882960(void);

inline void *operator new(unsigned n) { return FUN_08a9e838(n); }

extern "C" Request_0887da9c *FUN_0885cb44(Sender_0885cb44 *self)
{
    int a = 0;
    RequestRunner *runner = DAT_08bedba4;
    if (self->unk_c8 < 4)
        a = runner->unk_00[self->unk_c8];
    int c = 0;
    int d = 0;
    if (self->unk_cc)
        c = FUN_08882940();
    if (self->unk_cd)
        d = FUN_08882960();
    return new Request_0887da9c(a, self->unk_c4, c, d);
}
