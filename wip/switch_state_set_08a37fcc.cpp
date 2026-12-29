/* LBPMATCH module=EBOOT.BIN start=0x08a37fcc end=0x08a38234 symbol=FUN_08a37fcc lang=c++ cc=gcc404xs-O3 rodata=0x08bc4648 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/target_switch_08a39464.h"

/* Turns an event into the state of the list and hands state and phase to its targets. States 4 and 5 are always sent;
   the others only when they are new and the mode is not 2. */
extern "C" void FUN_08a37fcc(TargetSwitch *self, int event, float amount)
{
    int state = event;
    float phase;
    if (!self->unk_cc) {
        bool on = self->on != 0;
        if (self->mode == 2) {
            if (event == 1)
                state = on ? 1 : 4;
            else if (event == 0)
                state = on ? 4 : 0;
        } else if (self->mode == 3) {
            state = 5;
        } else if (self->mode == 1) {
            state = event == 1 ? 2 : 3;
        }
        if (on) {
            phase = DAT_08bab59c - amount;
            switch (state) {
            case 0:
            case 6:
                state = 1;
                break;
            case 1:
                state = 0;
                break;
            case 2:
                state = 3;
                break;
            case 3:
                state = 2;
                break;
            }
        } else {
            phase = amount;
        }
    } else if (self->on) {
        phase = -amount;
        switch (event) {
        case 0:
        case 6:
            if (self->mode != 1 && self->mode != 3)
                state = 1;
            break;
        case 1:
            state = 0;
            break;
        case 2:
            state = 3;
            break;
        case 3:
            state = 2;
            break;
        }
    } else {
        phase = amount;
    }
    if ((self->state != state && self->mode != 2) || state == 4 || state == 5) {
        self->state = state;
        self->phase = phase;
        for (int i = 0; i < self->count; i++) {
            ListedTarget *target = FUN_08a52b38(FUN_08a50fbc(), self->ids[i]);
            if (target)
                target->set(phase, state);
        }
    }
}

// near miss, NOT exact: 140/154 words; 145 differ.
// What differs: the placement of the mode tests and the state kept in two registers (s2 and a2).
// near miss from lane ad1229-p19 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 140 words differed in the lane
