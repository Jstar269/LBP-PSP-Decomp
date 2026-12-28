/* LBPMATCH module=EBOOT.BIN start=0x0885d978 end=0x0885da90 symbol=FUN_0885d978 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/obj_ctor_08856798.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern char DAT_08baf6f8[];
struct Request_0885d978 { void *vtable; };

extern "C" void FUN_0885d978(Request_0885d978 *self)
{
    FUN_0885d290(self, 4, 1, 5);
    self->vtable = DAT_08baf6f8;
    FUN_0885cc04(self, RequestHandle(), RequestHandle(requestBuffer(2048, 1)));
}
