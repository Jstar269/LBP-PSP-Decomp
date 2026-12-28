/* LBPMATCH module=EBOOT.BIN start=0x0886c414 end=0x0886c55c symbol=FUN_0886c414 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/obj_ctor_08856798.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

struct Pair_0886c414 { unsigned first, second; };
struct Request_0886c414 { void *vtable; char unk_04[204]; Pair_0886c414 pair; };
extern char DAT_08bb0308[], DAT_08bb0388[];

extern "C" void FUN_0886c414(Request_0886c414 *self, const Pair_0886c414 &pair)
{
    char url[256];
    Pair_0886c414 value = pair;
    FUN_0885d290(self, 0, 0, 1);
    self->vtable = DAT_08bb0308;
    self->pair = value;
    const char *base = FUN_08887624();
    FUN_08ba0868(url, sizeof(url), DAT_08bb0388, base, self->pair.second);
    FUN_0885d244(self, url);
    FUN_0885cc04(self, RequestHandle(), RequestHandle());
}
