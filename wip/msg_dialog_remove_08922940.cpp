/* LBPMATCH module=EBOOT.BIN start=0x08922940 end=0x08922980 symbol=FUN_08922940 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/dialog_states_08922ed8.h"

typedef MessageRequest_08922ed8 Request;
struct RequestNode : ListLink {
    Request *request;
};
extern "C" void FUN_089226ec(ListLink *waiting, ListLink *node);

/* Takes a waiting request out of the queue. */
extern "C" void FUN_08922940(Dialog_08922ed8<Request> *dialog, Request **request)
{
    ListLink *end = &dialog->waiting;
    if (dialog->waiting.next == end)
        return;
    for (ListLink *node = dialog->waiting.next; node != end; node = node->next) {
        if (static_cast<RequestNode *>(node)->request == *request) {
            FUN_089226ec(&dialog->waiting, node);
            return;
        }
    }
}
// NEAR 15 words. Retail repeats `jr ra; nop` and reads *request again in each round.
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 15 words differed in the lane
