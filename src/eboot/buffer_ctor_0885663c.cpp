/* LBPMATCH module=EBOOT.BIN start=0x0885663c end=0x08856754 symbol=FUN_0885663c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/obj_ctor_08856798.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern char DAT_08baf0c0[];
struct Request_0885663c { void *vtable; };

extern "C" void FUN_0885663c(Request_0885663c *self)
{
    FUN_0885d290(self, 4, 1, 5);
    self->vtable = DAT_08baf0c0;
    FUN_0885cc04(self, RequestHandle(), RequestHandle(requestBuffer(1024, 1)));
}
