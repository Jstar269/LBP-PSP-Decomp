/* LBPMATCH module=EBOOT.BIN start=0x0884e0cc end=0x0884e22c symbol=FUN_0884e0cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/dispatch_request.h"

extern "C" int FUN_0884e0cc(void *owner, const ContentHash *hash)
{
    DispatchRequest *request = newDispatchRequest(owner, 11);
    RequestHandle local(request);
    request->hash = *hash;
    return FUN_0884ab18(owner, RequestHandle(local));
}
