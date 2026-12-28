/* LBPMATCH module=EBOOT.BIN start=0x0885e8b8 end=0x0885e9dc symbol=FUN_0885e8b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/obj_ctor_08856798.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern "C" void FUN_0885e8b8(void *self, const char *url, void *source)
{
    FUN_0885d244(self, url);
    FUN_0885cc04(self, RequestHandle(requestSource(source)), RequestHandle(requestBuffer(1024, 1)));
}
