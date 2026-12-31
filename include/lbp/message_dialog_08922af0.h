#ifndef LBP_MESSAGE_DIALOG_08922AF0_H
#define LBP_MESSAGE_DIALOG_08922AF0_H
/* A request for the system's message dialog and the counted reference to it. The parameters are the system's own block (pspUtilityMsgDialogParams). */
#include "lbp/locked_message_ref.h"

struct DialogParams_08922af0 {
    char base[48];
    int result;
    int mode;
    unsigned error;
    char message[512];
    int options;
    int button;
};
struct DialogRequest_08922af0 : LockedRef {
    char unk_08[4];
    DialogParams_08922af0 params;
    char unk_250[128];
    void (*on_accept)(DialogRequest_08922af0 **);
    void (*on_cancel)(DialogRequest_08922af0 **);
    void *accept_context;
    void *cancel_context;
    unsigned state;
};
struct DialogRequestRef_08922af0 {
    DialogRequest_08922af0 *p;
    DialogRequestRef_08922af0() : p(0) {}
    DialogRequestRef_08922af0(DialogRequest_08922af0 *request) : p(request) { retainMessage(p); }
    DialogRequestRef_08922af0(const DialogRequestRef_08922af0 &other) : p(other.p) { retainMessage(p); }
    DialogRequestRef_08922af0 &operator=(const DialogRequestRef_08922af0 &other)
    {
        assignMessage(p, other.p);
        return *this;
    }
    ~DialogRequestRef_08922af0() { releaseMessage(p); }
    DialogRequest_08922af0 *operator->() const { return p; }
};
#endif
