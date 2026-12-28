/* LBPMATCH module=EBOOT.BIN start=0x0886b3c4 end=0x0886b3d8 symbol=FUN_0886b3c4 lang=c99 */
/* Clone of src/eboot/sub_state_not6_08864248.c (lbpclone.py tag h1): addresses substituted; MATCH-PENDING matching idiom: volatile state word (the only form found that keeps the separate address add); exact match verified; names and types await human review. */
#include "lbp/sub_state_0885d38c.h"

struct Owner_0886b3c4 {
    char unk_00[200];
    struct SubState_0885d38c sub;
};

int FUN_0886b3c4(struct Owner_0886b3c4 *self)
{
    struct SubState_0885d38c *sub = &self->sub;
    return sub->state != 6;
}
