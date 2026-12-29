/* LBPMATCH module=EBOOT.BIN start=0x08922798 end=0x089228cc symbol=FUN_08922798 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dialog_states_08922ed8.h"

typedef Dialog_08922ed8<MessageRequest_08922ed8> MessageDialog;
typedef DialogQueue_08922ed8<MessageRequest_08922ed8> MessageRequestQueue;
extern int DAT_08bf92f4;
struct App_089eb5a4;
extern "C" {
    App_089eb5a4 *FUN_089ecaa8();
    int FUN_089eb5a4(App_089eb5a4 *);
    void FUN_0892236c(MessageRequest_08922ed8 *);
    void FUN_089226ec(MessageRequestQueue *, ListLink *);   /* takes a node out and frees it */
}

inline void popRequest(MessageRequestQueue &queue) { FUN_089226ec(&queue, queue.head.next); }

/* Takes the first request that waits for the message box and starts it. */
extern "C" void FUN_08922798(MessageDialog *dialog)
{
    if (!dialog->waiting.empty() && DAT_08bf92f4 == 0 && FUN_089eb5a4(FUN_089ecaa8())) {
        dialog->cancelled = false;
        dialog->request = dialog->waiting.front();
        popRequest(dialog->waiting);
        dialog->state = 1;
        FUN_0892236c(dialog->request.get());
    }
}
