/* LBPMATCH module=EBOOT.BIN start=0x08858108 end=0x08858220 symbol=FUN_08858108 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_08870980.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern char DAT_08baf278[];
struct Request_08858108 { void *vtable; };

extern "C" void FUN_08858108(Request_08858108 *self)
{
    FUN_0885d290(self, 4, 1, 5);
    self->vtable = DAT_08baf278;
    FUN_0885cc04(self, RequestHandle(), RequestHandle(requestBuffer(1024, 0)));
}
