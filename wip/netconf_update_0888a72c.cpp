/* LBPMATCH module=EBOOT.BIN start=0x0888a72c end=0x0888a8b8 symbol=netconf_dialog_state_update lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. MATCH-PENDING matching idiom: shared access point state has volatile callback fields. */
#include "lbp/apctl_status_0888a5ec.h"

struct Dialog_0888a72c {
    int status;
    unsigned error;
};
extern "C" int FUN_08baa59c(Dialog_0888a72c *);
extern "C" int FUN_08baa5a4();
extern "C" int FUN_08baa58c(void *);
extern "C" int sceUtilityNetconfGetStatus();
extern "C" int sceUtilityNetconfUpdate(int);
extern "C" int sceUtilityNetconfShutdownStart();
extern bool DAT_08bdb1fd;

extern "C" int netconf_dialog_state_update(ApctlStatus_0888a5ec *self)
{
    bool connected = false;
    int mode = self->mode;
    bool dialogMode = mode == 1 || self->mode == 2;
    if (dialogMode) {
        Dialog_0888a72c dialog;
        if (FUN_08baa59c(&dialog))
            return 0;
        if (dialog.status == 2) {
            FUN_08baa5a4();
            connected = true;
        } else if (dialog.status == 3) {
            switch (dialog.error) {
            case 0x80410a0b:
                if (self->retries < 3) {
                    FUN_08baa58c(self->parameters);
                    ++self->retries;
                    return 0;
                }
                break;
            case 0x80410d0c:
            case 0x80410a06:
                FUN_08baa5a4();
                return 2;
            }
            FUN_08baa5a4();
            return 3;
        }
    } else {
        int status = sceUtilityNetconfGetStatus();
        switch (status) {
        case 2:
            sceUtilityNetconfUpdate(1);
            return 0;
        case 3:
            sceUtilityNetconfShutdownStart();
            return 0;
        case 0:
            if (self->dialogResult)
                return 1;
            connected = true;
            break;
        }
    }
    if (connected) {
        DAT_08bdb1fd = false;
        self->phase = 1;
        if (self->signInAfterConnect) {
            self->action = 3;
            self->mode = 1;
        } else {
            self->action = 0;
        }
    }
    return 0;
}

// The return-zero block after dialog failure is folded away, shifting the final part by two words.
// Tested a connection flag, nested conditionals and switch forms.
// near miss from lane ad1229-p12 (unreviewed)
