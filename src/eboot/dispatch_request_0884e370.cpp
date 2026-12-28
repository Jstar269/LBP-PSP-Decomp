/* LBPMATCH module=EBOOT.BIN start=0x0884e370 end=0x0884e4a4 symbol=FUN_0884e370 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/set_url_0885e8b8.cpp; exact match verified; names and types await human review. */
#include "lbp/dispatch_request.h"

extern "C" int FUN_0884e370(void *owner, const DispatchKey *key)
{
    DispatchRequest *request = newDispatchRequest(owner, 9);
    RequestHandle local(request);
    request->key = *key;
    return FUN_0884ab18(owner, RequestHandle(local));
}
