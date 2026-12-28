/* LBPMATCH module=EBOOT.BIN start=0x08864d5c end=0x08864eb4 symbol=FUN_08864d5c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/obj_ctor_08856798.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern "C" void FUN_0885c984(void *, int, int, int, int, int);
extern char DAT_08bafdc0[], DAT_08baf320[], DAT_08baff10[];
struct Request_08864d5c {
    void *vtable;
    char unk_04[204];
    unsigned unk_d0;
};
extern "C" void FUN_08864d5c(Request_08864d5c *self)
{
    char url[256];
    FUN_0885c984(self, 4, 1, 0, 1, 1);
    self->vtable = DAT_08bafdc0;
    self->unk_d0 = 0;
    FUN_08ba0868(url, sizeof(url), DAT_08baf320, FUN_08887624(), DAT_08baff10);
    FUN_0885d244(self, url);
    FUN_0885cc04(self, RequestHandle(), RequestHandle(requestBuffer(4096, 0)));
}
