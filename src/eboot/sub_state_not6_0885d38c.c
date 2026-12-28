/* LBPMATCH module=EBOOT.BIN start=0x0885d38c end=0x0885d3a0 symbol=FUN_0885d38c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile state word (the only form found that keeps the separate address add); exact match verified; names and types await human review. */
#include "lbp/sub_state_0885d38c.h"

struct Owner_0885d38c {
    char unk_00[236];
    struct SubState_0885d38c sub;
};

int FUN_0885d38c(struct Owner_0885d38c *self)
{
    struct SubState_0885d38c *sub = &self->sub;
    return sub->state != 6;
}
