/* LBPMATCH module=EBOOT.BIN start=0x0884ea10 end=0x0884ec60 symbol=FUN_0884ea10 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/dispatch_request.h"

extern "C" RequestHandle FUN_08872648(PostedRef *stats);

extern "C" int FUN_0884ea10(void *owner, const RequestHandle &stats)
{
    DispatchRequest *request = newDispatchRequest(owner, 5);
    assignMessage(request->stats, stats.p);
    assignMessage(request->query, FUN_08872648(stats.p).p);
    RequestHandle local(request);
    return FUN_0884ab18(owner, RequestHandle(local));
}
