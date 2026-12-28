/* LBPMATCH module=EBOOT.BIN start=0x0884ec60 end=0x0884edd0 symbol=FUN_0884ec60 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/dispatch_request.h"

extern "C" int FUN_0884ec60(void *owner, const ContentHash *hash, bool flag)
{
    DispatchRequest *request = newDispatchRequest(owner, 2);
    RequestHandle local(request);
    request->hash = *hash;
    request->flag = flag;
    return FUN_0884ab18(owner, RequestHandle(local));
}
