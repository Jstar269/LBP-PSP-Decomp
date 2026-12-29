/* LBPMATCH module=EBOOT.BIN start=0x0888ae98 end=0x0888b028 symbol=FUN_0888ae98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/np_session_0888a644.h"

extern "C" {
int FUN_08baa6e4();
int FUN_08baa71c();
const char *FUN_08887834();
int FUN_0888a644(int, int);
}

inline int requestTicket_0888ae98(NpSession *self)
{
    NpAuthRequest request;
    self->step = 4;
    self->state = 2;
    memset(&request, 0, sizeof(request));
    request.size = sizeof(request);
    request.versionLow = 2;
    request.versionHigh = 1;
    request.serviceId = FUN_08887834();
    request.ticketCallback = FUN_0888a644;
    return sceNpAuthCreateStartRequest(&request);
}

/* Drives the sign-in: a new ticket when one was had before, otherwise the sign-in dialog and then the ticket. */
extern "C" int FUN_0888ae98(NpSession *self)
{
    if (DAT_08bee0e4 > 0) {
        if (FUN_08baa6e4() == 2) {
            if (self->signinStatus >= 0 && requestTicket_0888ae98(self) >= 0) {
                FUN_08baa71c();
                return true;
            }
            FUN_08baa71c();
            return false;
        }
        return true;
    }
    switch (sceUtilityNpSigninGetStatus()) {
    case 2:
        sceUtilityNpSigninUpdate(1);
        break;
    case 3:
        sceUtilityNpSigninShutdownStart();
        break;
    case 0: {
        int signin = self->signinResult;
        if (signin == 1) {
            if (requestTicket_0888ae98(self) < 0)
                return false;
        } else {
            self->error = 8;
            self->step = 0;
        }
        break;
    }
    }
    return true;
}
// near miss, NOT exact (4 words).
// Differs in 4 words: retail keeps the switch value in v0 and the constant 3 in v1; here the value is copied to v1.
// Ruled out: a chain of ifs, a default label, an unsigned state.
// near miss from lane ad1227-m14 (unreviewed)
