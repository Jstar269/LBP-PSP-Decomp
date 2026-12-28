/* LBPMATCH module=EBOOT.BIN start=0x0886c56c end=0x0886c5d4 symbol=FUN_0886c56c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/request_0886c414.h"
extern "C" void FUN_0886c3bc();
struct Obj_0886c56c;
extern "C" void FUN_08879430(Obj_0886c56c *, int, void (*)(), int);
extern char DAT_08bb0338[];
extern char DAT_08bb0370[];

struct Obj_0886c56c {
    const void *vtable;
    char unk_04[8];
    const void *second_vtable;
    char unk_10[184];
    bool done;
    char unk_c9[3];
    Request_0886c414 request;
};

extern "C" void FUN_0886c56c(Obj_0886c56c *self, int owner, Pair_0886c414 pair)
{
    FUN_08879430(self, owner, FUN_0886c3bc, 3);
    self->vtable = DAT_08bb0338;
    self->second_vtable = DAT_08bb0370;
    self->done = false;
    FUN_0886c414(&self->request, pair);
}
