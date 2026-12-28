/* LBPMATCH module=EBOOT.BIN start=0x0884edd0 end=0x0884ef30 symbol=FUN_0884edd0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/dispatch_request.h"

static inline bool isValid(const DispatchKey *key)
{
    switch (key->first) {
    case 0:
        return key->second != 0;
    case 1:
        return true;
    }
    return false;

}

extern "C" int FUN_0884edd0(void *owner, const DispatchKey *key, bool flag)
{
    if (isValid(key)) {
        DispatchRequest *request = newDispatchRequest(owner, 1);
        RequestHandle local(request);
        request->key.first = key->first;
        request->key.second = key->second;
        request->flag = flag;
        return FUN_0884ab18(owner, RequestHandle(local));
    }
    return 0;

}
// NEAR: same hoisted lock address as keyed_request_0884e764.cpp; switch with a result variable is the closest form.
// near miss from lane ad1227-m01 (unreviewed)
