/* LBPMATCH module=EBOOT.BIN start=0x08864248 end=0x0886425c symbol=FUN_08864248 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile state word (the only form found that keeps the separate address add); exact match verified; names and types await human review. */
#include "lbp/sub_state_0885d38c.h"

struct Owner_08864248 {
    char unk_00[200];
    struct SubState_0885d38c sub;
};

int FUN_08864248(struct Owner_08864248 *self)
{
    struct SubState_0885d38c *sub = &self->sub;
    return sub->state != 6;
}
