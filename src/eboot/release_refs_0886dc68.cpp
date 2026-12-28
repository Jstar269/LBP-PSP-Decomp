/* LBPMATCH module=EBOOT.BIN start=0x0886dc68 end=0x0886dd80 symbol=FUN_0886dc68 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile state word (its final store stays out of the delay slot); exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

inline void resetRef(PostedRef *&slot) {
    PostedRef *old = slot;
    slot = 0;
    releaseMessage(old);
}

struct Owner_0886dc68 {
    char unk_00[12];
    volatile int state;
    char unk_10[52];
    PostedRef *first, *second, *third;
};

extern "C" void FUN_0886dc68(Owner_0886dc68 *self)
{
    if (self->state == 2) {
        resetRef(self->first);
        resetRef(self->second);
        resetRef(self->third);
        self->state = 0;
    }
}
