/* LBPMATCH module=EBOOT.BIN start=0x0888b5bc end=0x0888b794 symbol=FUN_0888b5bc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: volatile access point state is sampled twice during shutdown. */
#include "lbp/apctl_status_0888a5ec.h"

extern int DAT_08bee0e4;
extern bool DAT_08bee0e8;
extern "C" int netconf_dialog_state_update(ApctlStatus_0888a5ec *);
extern "C" void netconf_dialog_init(ApctlStatus_0888a5ec *);
extern "C" void psn_signin_init(ApctlStatus_0888a5ec *);
extern "C" int psn_signin_state_update(ApctlStatus_0888a5ec *);
extern "C" void net_stack_term_core(ApctlStatus_0888a5ec *);
extern "C" int sceNpServiceTerm();
extern "C" int sceNpAuthTerm();
extern "C" int sceNpTerm();

extern "C" void FUN_0888b5bc(ApctlStatus_0888a5ec *self)
{
    switch (self->action) {
    case 2: {
        if (self->phase != 0)
            return;
        if (!self->initialized) {
            netconf_dialog_init(self);
            return;
        }
        int result = netconf_dialog_state_update(self);
        if (result == 0)
            return;
        if (result == 1) {
            self->result = 1;
            self->action = 0;
        } else if (result == 2) {
            self->result = 2;
            self->action = 0;
        } else if (result == 3) {
            if (self->mode == 1) {
                self->mode = 0;
                netconf_dialog_init(self);
                return;
            }
            self->result = 3;
            self->action = 0;
        } else {
            return;
        }
        break;
    }
    case 3:
        if (!self->signingIn) {
            psn_signin_init(self);
            self->signingIn = true;
        } else if (!psn_signin_state_update(self)) {
            self->result = 7;
            self->action = 0;
        }
        break;
    case 1:
        if (self->signingIn) {
            if (!DAT_08bee0e4) {
                self->signingIn = false;
                if (self->phase == 3) {
                    self->secondSize = 0;
                    self->firstSize = 0;
                    delete[] self->first;
                    delete[] self->second;
                    self->phase = 2;
                    self->second = 0;
                    self->first = 0;
                }
                if (DAT_08bee0e8) {
                    sceNpServiceTerm();
                    sceNpAuthTerm();
                    sceNpTerm();
                    DAT_08bee0e8 = false;
                }
                self->phase = 1;
                DAT_08bee0e4 = 0;
            } else {
                self->signingIn = false;
            }
        } else if (self->phase < 2 && (self->state == 0 || self->state == 4)) {
            net_stack_term_core(self);
            self->unk_4d8 = false;
            self->phase = 0;
            self->action = 0;
        }
        break;
    }
}
