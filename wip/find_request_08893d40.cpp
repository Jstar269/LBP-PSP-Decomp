/* LBPMATCH module=EBOOT.BIN start=0x08893d40 end=0x08893e38 symbol=FUN_08893d40 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/keyed_requests_08893d40.h"

extern "C" KeyedRequestRef_08893d40 FUN_08893d40(KeyedRequests_08893d40 *self, const void *key)
{
    FUN_0888b8c4(&self->lock);
    RequestKey_08893d40 copy;
    copyKey(copy, key);
    KeyedRequestRef_08893d40 request = FUN_08893c68(self, copy, true);
    FUN_0888b8cc(&self->lock);
    return request;
}
// near miss, NOT exact (29 words).
// Differs in 29 words: a __builtin_memcpy from a pointer of unknown alignment does give retail's test of the address and both loops,
// but the last word is copied once behind both loops here and once in each arm in retail, and the registers a2/a3 are a2/t0.
// Ruled out: struct assignment, a packed type, the test written out (both arms then get a test of their own).
// near miss from lane ad1227-m14 (unreviewed)
