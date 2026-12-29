/* LBPMATCH module=EBOOT.BIN start=0x08858c98 end=0x08858d94 symbol=FUN_08858c98 lang=c++ cc=gcc404xs-Os rodata=0x08baf340 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/request_tree_owners.h"
#include "lbp/client_request_0885a090.h"

typedef TransferQueue<Mid_08849d04> LevelTransfer;
struct JobRequest {
    int unk_00;
    volatile int state;
};
struct TransferJob : PostedRef {
    int unk_08;
    JobRequest request;
};
inline int stateOf(const JobRequest &request) { return request.state; }
extern "C" {
    void FUN_0886a184(PostedRef *job);
    void FUN_08857fd4(LevelTransfer *self);
    void FUN_08857684(LevelTransfer *self);
    void FUN_088589ac(LevelTransfer *self);
}

inline bool allSet(unsigned char third, const volatile unsigned char *f) { return f[0] && f[1] && third; }
inline bool advance(LevelTransfer *self, unsigned next) { bool r = false; self->unk_c8 = next; return r; }
/* One step of a transfer; true when it has ended. */
extern "C" bool FUN_08858c98(LevelTransfer *self)
{
    bool ended;
    switch (self->unk_c8) {
    case 6:
    case 7:
        FUN_0886a184(self->source.p);
        ended = true;
        break;
    case 0:
        FUN_08857fd4(self);
        return false;
    case 2:
        FUN_08857684(self);
        ended = false;
        break;
    case 3: {
        int state = stateOf(static_cast<TransferJob *>(self->source.p)->request);
        if (state == 4) {
            ended = false;
            self->unk_c8 = 7;
        } else {
            ended = false;
            if (state == 6)
                self->unk_c8 = 4;
        }
        break;
    }
    case 4:
        FUN_088589ac(self);
        ended = false;
        break;
    case 5: {
        const volatile unsigned char *done = self->flags;
        unsigned char third = done[2];
        if (done[0] && done[1] && third && done[3]) {
            ended = false;
            self->unk_c8 = 6;
        } else
            ended = false;
        break;
    }
    default:
        ended = false;
        break;
    }
    return ended;
}

// NOT exact: 63/63 words, 15 in place (10 when aligned).
// The result is in v1 here with a jump to the common end in other places than the original; the best form with an early return is 61/63 words (22 in
// place), short only the last "li v1,0" that the original has twice. The two volatile members are an experiment that gives the load order
// (flags[2] first, the state through a pointer); an exact form must do without them.
// Ruled out: a switch, if/else and a pointer for the state, eight forms of the flag test, a result variable and return false everywhere.
// near miss from lane ad1227-m13 (unreviewed)
