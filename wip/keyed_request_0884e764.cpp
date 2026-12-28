/* LBPMATCH module=EBOOT.BIN start=0x0884e764 end=0x0884e8cc symbol=FUN_0884e764 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/dispatch_request.h"

extern "C" int FUN_0884e764(void *owner, const DispatchKey *key, int argument)
{
    if (key->first == 0) {
    } else if (key->first == 1) {
        DispatchRequest *request = newDispatchRequest(owner, 7);
        RequestHandle local(request);
        request->key = *key;
        request->unk_30 = argument;
        return FUN_0884ab18(owner, RequestHandle(local));
    }
    return 0;
}
// NEAR: retail does not hoist the lock address above the branch; if chains, switch and -f switches tried.
// near miss from lane ad1227-m01 (unreviewed)
