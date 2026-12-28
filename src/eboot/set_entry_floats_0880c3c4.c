/* LBPMATCH module=EBOOT.BIN start=0x0880c3c4 end=0x0880c3e8 symbol=FUN_0880c3c4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd2a_list.h"
struct Entry_0880c3c4 { char pad_00[208]; float value; };
struct Owner_0880c3c4 { char pad_00[84]; struct ListNode list; };
void FUN_0880c3c4(struct Owner_0880c3c4 *owner, float value)
{
    struct ListNode *node;
    for (node = owner->list.next; node != &owner->list; node = node->next)
        ((struct Entry_0880c3c4 *)node->data)->value = value;
}
