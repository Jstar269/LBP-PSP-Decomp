/* LBPMATCH module=EBOOT.BIN start=0x0885c33c end=0x0885c424 symbol=FUN_0885c33c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/request_handle.h"
#include "lbp/client_request_0885a090.h"

/* Sends a document to the server and notes how it went. */
struct PutTask_0885c33c {
    char unk_00[200];
    int state;
    int unk_cc;
    ClientRequest request;
};
extern "C" {
    RequestHandle FUN_0885c240(PutTask_0885c33c *self);   /* the document as a stream */
    void FUN_0885b9fc(ClientRequest *request, const RequestHandle &source);
}

inline bool refusedWith(const HttpResult_0884e28c &r, int code) { bool same = false; if (r.kind == 2) same = r.code == code; return same; }

extern "C" void FUN_0885c33c(PutTask_0885c33c *self)
{
    FUN_0885b9fc(&self->request, FUN_0885c240(self));
    ClientRequest *request = &self->request;
    FUN_0887c328(DAT_08bedba4, request);
    if (request->answered() || refusedWith(self->request.result, 409))
        self->state = 5;
    else
        self->state = 4;
}

// NOT exact: 58/58 words, 3 in place (2 when aligned).
// Only the order at the start: the original has mv a1,a0 ... ai s3,s2,208 (the request after the call's argument), here mv a1,s2 ... ai s3,a0,208.
// Ruled out: the request pointer before or after the first call, a named handle in a block, and the first call in an inline function with the
// request by pointer, by reference or taken from self.
// near miss from lane ad1227-m13 (unreviewed)
