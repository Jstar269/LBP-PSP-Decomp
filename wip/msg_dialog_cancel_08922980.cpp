/* LBPMATCH module=EBOOT.BIN start=0x08922980 end=0x08922a00 symbol=FUN_08922980 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/dialog_states_08922ed8.h"

typedef MessageRequest_08922ed8 Request;
typedef Dialog_08922ed8<Request> MessageDialog;
extern MessageDialog *DAT_08bedb20;
extern "C" {
    void FUN_08922940(MessageDialog *dialog, Request **request);
    void FUN_0892236c(Request *request);
    void FUN_0892221c(Request *request);
}

inline bool sameRequest(Request *const &a, Request *const &b) { return a == b; }

/* Cancels a request: the one on the screen is marked, a waiting one leaves the queue and is told so. */
extern "C" void FUN_08922980(Request **request)
{
    MessageDialog *dialog = DAT_08bedb20;
    FUN_08ad3088(&dialog->lock);
    if (sameRequest(*request, dialog->request)) {
        dialog->cancelled = true;
    } else {
        FUN_08922940(dialog, request);
        FUN_0892236c(*request);
        FUN_0892221c(*request);
    }
    FUN_08ad2810(&dialog->lock);
}
// NEAR 2 words. Only the order of two loads: retail loads dialog->request first, then *request, with `bne current, request`.
// Ruled out: eleven forms of the compare (locals, inline helpers, references).
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
