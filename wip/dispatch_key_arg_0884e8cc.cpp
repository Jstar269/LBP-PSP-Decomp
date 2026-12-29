/* LBPMATCH module=EBOOT.BIN start=0x0884e8cc end=0x0884ea10 symbol=FUN_0884e8cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/dispatch_request.h"

extern "C" int FUN_0884e8cc(void *owner, const DispatchKey &key, int argument)
{
    DispatchRequest *request = newDispatchRequest(owner, 6);
    RequestHandle local(request);
    request->key.first = key.first;
    request->key.second = key.second;
    request->argument = argument;
    return FUN_0884ab18(owner, RequestHandle(local));
}

// Near miss. The owner and argument use opposite saved registers, changing six instructions.
// Tried a method, inline dispatch, a by-value key, argument types and assignment order.
// near miss from lane ad1229-p13 (unreviewed)
