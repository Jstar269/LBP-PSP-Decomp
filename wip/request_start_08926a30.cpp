/* LBPMATCH module=EBOOT.BIN start=0x08926a30 end=0x08926bb0 symbol=FUN_08926a30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/dialog_states_08922ed8.h"

typedef DialogRef_08922ed8<MessageRequest_08922ed8> MessageRequestRef;
struct Sessions_08926a30 {
    char unk_00[372];
    MessageRequestRef requests[2];
};
extern "C" {
    MessageRequestRef FUN_0883a3c8();
    void FUN_08921bec(MessageRequestRef *);
    void FUN_08922ce0(MessageRequestRef *, int kind, int, int);
    bool FUN_08922a00(const MessageRequestRef &, bool at_end);
    void FUN_08924688();
    void FUN_08924674();
}

/* Makes and queues one of the two requests. */
extern "C" void FUN_08926a30(Sessions_08926a30 *self, int which)
{
    int kind = which == 1 ? 574 : 575;
    MessageRequestRef &request = self->requests[which];
    request = FUN_0883a3c8();
    FUN_08921bec(&request);
    MessageRequest_08922ed8 *p = request.p;
    p->unk_248 = 128;
    p->unk_2d0 = FUN_08924674;
    p->unk_2d4 = FUN_08924688;
    FUN_08922ce0(&request, kind, 0, 0);
    request.p->unk_2e0 = 0;
    FUN_08922a00(request, true);
}
// NEAR: Only the store of unk_2d0 stands before the arguments; retail puts it in the delay slot of the call.
// Ruled out: all six orders of the three stores, through a local and through the reference, pointer types for the last two arguments.
// near miss from lane ad1227-m10 (unreviewed)
