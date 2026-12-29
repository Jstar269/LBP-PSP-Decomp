/* LBPMATCH module=EBOOT.BIN start=0x0888b244 end=0x0888b3a0 symbol=FUN_0888b244 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/np_session_0888a644.h"

extern "C" {
int FUN_0888b0fc(NpSession *);
void FUN_08baa594();
int FUN_08889cd4(void *);
int FUN_08baa58c(void *);
int sceImposeGetLanguageMode(int *, int *);
int sceUtilityNetconfInitStart(NetconfData *);
}

static inline bool netReady_0888b244(NpSession *self)
{
    bool ready = self->netReady;
    if (!ready)
        ready = FUN_0888b0fc(self) >= 0;
    return ready;
}

/* Finishes the web request that runs, then opens the connection dialog. */
extern "C" bool FUN_0888b244(NpSession *self)
{
    bool ok = netReady_0888b244(self);
    switch (ok) {
    case true:
        break;
    case false:
        return ok;
    }
    ok = true;
    if (self->httpState == 1) {
        void *request = self->httpRequest;
        FUN_08baa594();
        if (FUN_08889cd4(request)) {
            if (FUN_08baa58c(request) < 0)
                self->httpState = 0;
            self->httpError = 0;
        } else
            self->httpState = 0;
    } else if (self->httpState == 2) {
        FUN_08baa594();
        if (FUN_08baa58c(self->httpRequest) < 0) {
            self->error = 3;
            self->step = 0;
        }
        self->httpError = 0;
    }
    if (self->httpState == 0) {
        int language, buttonSwap;
        int region = FUN_089ecaa8()->region;
        bool eastern = region == 2 || region == 3;
        sceImposeGetLanguageMode(&language, &buttonSwap);
        buttonSwap = !eastern;
        memset(&self->netconf, 0, sizeof(self->netconf));
        self->netconf.size = sizeof(self->netconf);
        self->netconf.language = language;
        self->netconf.buttonSwap = buttonSwap;
        self->netconf.action = 0;
        self->netconf.soundThread = 31;
        self->netconf.graphicsThread = 32;
        self->netconf.fontThread = 33;
        self->netconf.accessThread = 34;
        self->netconf.hotspot = 1;
        ok = sceUtilityNetconfInitStart(&self->netconf) >= 0;
    }
    return ok;
}
// near miss, NOT exact (5 words).
// Differs in 5 words: the first result is kept in v1, the register of the return value, in retail; here it is in v0.
// Ruled out: without the switch the test becomes bltz; the order of the netconf stores is right.
// near miss from lane ad1227-m14 (unreviewed)
