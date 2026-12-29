/* LBPMATCH module=EBOOT.BIN start=0x088c68f8 end=0x088c69bc symbol=FUN_088c68f8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"

struct Request_088c68f8;
struct Requester_088c68f8 {
    char unk_00[140];
    unsigned flags;
};
struct Handle_088c68f8 {
    Request_088c68f8 *request;
    ~Handle_088c68f8();
};
struct Request_088c68f8 : LockedRef {
    char unk_08[56];
    int kind, value;
    char unk_48[512];
    int unk_248;
    char unk_24c[132];
    void (*on_start)(void *, Requester_088c68f8 *);
    void (*on_finish)(Handle_088c68f8 *, Requester_088c68f8 *);
    Requester_088c68f8 *start_owner;
    Requester_088c68f8 *finish_owner;
};
inline Handle_088c68f8::~Handle_088c68f8() { releaseMessage(request); }

extern "C" {
    Handle_088c68f8 FUN_0883a3c8();
    void FUN_08921bec(Handle_088c68f8 *);
    void FUN_08922a00(Handle_088c68f8 *, int);
    void FUN_088c6000(void *, Requester_088c68f8 *);
    void FUN_088c601c(Handle_088c68f8 *, Requester_088c68f8 *);
}

extern "C" void FUN_088c68f8(Requester_088c68f8 *self, int value)
{
    Handle_088c68f8 handle = FUN_0883a3c8();
    FUN_08921bec(&handle);
    Request_088c68f8 *request = handle.request;
    request->start_owner = self;
    request->value = value;
    request->on_finish = FUN_088c601c;
    request->kind = 0;
    request->finish_owner = self;
    request->unk_248 = 0;
    request->on_start = FUN_088c6000;
    FUN_08922a00(&handle, 0);
}
// differs: sw s1,732(v1) stands before mv a0,sp in retail, after it in ours.
// ruled out: about 300 orders of the seven stores, inline setters, a reference to the handle, an inline member for the last call.
// near miss from lane ad1227-s03 (unreviewed)
