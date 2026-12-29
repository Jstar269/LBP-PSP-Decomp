/* LBPMATCH module=EBOOT.BIN start=0x0885a090 end=0x0885a214 symbol=FUN_0885a090 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/client_request_0885a090.h"

/* Asks the server for three lists in turn; one that it answers with status 204 counts as read. */
struct ListTask_0885a090 {
    char unk_00[200];
    ClientRequest request;
    bool done[3];
    int index;
    bool allDone() const { return done[0] && done[1] && done[2]; }
};
extern "C" {
    void FUN_08859e58(ClientRequest *request, int list, int index);
    void FUN_08859d30(ListTask_0885a090 *self, int list);
}

inline void finish(ListTask_0885a090 *self, int list) { self->done[list] = true; }

extern "C" bool FUN_0885a090(ListTask_0885a090 *self)
{
    if (!self->done[0]) {
        ClientRequest *request = &self->request;
        FUN_08859e58(request, 0, self->index);
        FUN_0887c328(DAT_08bedba4, request);
        if (request->answered())
            FUN_08859d30(self, 0);
        else
            return true;
    } else if (!self->done[1]) {
        ClientRequest *request = &self->request;
        FUN_08859e58(request, 1, self->index);
        FUN_0887c328(DAT_08bedba4, request);
        if (request->answered())
            FUN_08859d30(self, 1);
        else if (!refused(self->request.result, 204))
            return true;
        else
            finish(self, 1);
    } else if (!self->done[2]) {
        ClientRequest *request = &self->request;
        FUN_08859e58(request, 2, self->index);
        FUN_0887c328(DAT_08bedba4, request);
        if (request->answered())
            FUN_08859d30(self, 2);
        else if (!refused(self->request.result, 204))
            return true;
        else
            finish(self, 2);
    }
    return self->allDone();
}
