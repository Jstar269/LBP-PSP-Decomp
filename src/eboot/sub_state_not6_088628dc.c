/* LBPMATCH module=EBOOT.BIN start=0x088628dc end=0x088628f0 symbol=FUN_088628dc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile state word (the only form found that keeps the separate address add); exact match verified; names and types await human review. */
#include "lbp/sub_state_0885d38c.h"

struct Owner_088628dc {
    char unk_00[204];
    struct SubState_0885d38c sub;
};

int FUN_088628dc(struct Owner_088628dc *self)
{
    struct SubState_0885d38c *sub = &self->sub;
    return sub->state != 6;
}
