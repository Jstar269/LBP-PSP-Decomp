/* LBPMATCH module=EBOOT.BIN start=0x088953fc end=0x08895564 symbol=FUN_088953fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/keyed_requests_08893d40.h"

extern "C" KeyedRequestRef_08893d40 FUN_088953fc(KeyedRequests_08893d40 *self, const void *key,
                                                 const KeyedRequestRef_08893d40 &request, bool second, bool third)
{
    FUN_0888b8c4(&self->lock);
    int flags = second ? 2 : 1;
    if (third)
        flags |= 4;
    RequestKey_08893d40 copy;
    copyKey(copy, key);
    FUN_08894ee4(self, copy, request, 1, self->added++, flags);
    FUN_0888b8cc(&self->lock);
    return request;
}
// near miss, NOT exact (59 words).
// Differs in the 36-byte copy, for the same reason as wip/find_request_08893d40.cpp, and in s4 to s6, which hold other arguments.
// near miss from lane ad1227-m14 (unreviewed)
