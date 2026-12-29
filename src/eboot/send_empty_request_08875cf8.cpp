/* LBPMATCH module=EBOOT.BIN start=0x08875cf8 end=0x08875d78 symbol=FUN_08875cf8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/http_send_08875cf8.h"

extern "C" void FUN_08875cf8(Http_08875cf8 *self, bool cancel)
{
    if (!cancel && !self->unk_20) {
        int result = sceHttpSendRequest(self->request, 0, 0);
        if (result == 0x80410414)
            result = FUN_0887d5c8(self->request, 3, 0, 0);
        if (result < 0) {
            self->error = FUN_0887d58c(result, self->request);
            self->failed = true;
        }
    }
}
