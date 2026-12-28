/* LBPMATCH module=EBOOT.BIN start=0x088871c4 end=0x088872a4 symbol=FUN_088871c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: the unused int result of FUN_08886ddc, chosen for the order of the instructions; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern "C" void FUN_0888b8c4(void *);
extern "C" void FUN_0888b8cc(void *);
struct Owner_088871c4;
extern "C" int FUN_08886ddc(Owner_088871c4 *, void *, const RequestHandle &, int, int, unsigned);

struct Owner_088871c4 {
    char unk_00[44];
    int count;
    char lock[1];
};

extern "C" RequestHandle FUN_088871c4(Owner_088871c4 *self, void *arg, const RequestHandle &source, bool urgent, bool wait)
{
    FUN_0888b8c4(self->lock);
    unsigned flags = urgent ? 2 : 1;
    if (wait)
        flags |= 4;
    FUN_08886ddc(self, arg, source, 1, self->count++, flags);
    FUN_0888b8cc(self->lock);
    return source;
}
