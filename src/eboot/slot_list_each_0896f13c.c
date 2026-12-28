/* LBPMATCH module=EBOOT.BIN start=0x0896f13c end=0x0896f198 symbol=FUN_0896f13c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd2a_list.h"
struct Head_0896f13c { struct ListNode *next; void *prev; };
struct Slot_0896f13c { int unk_00; struct Head_0896f13c list; };
struct Obj_0896f13c { char unk_00[64]; struct Head_0896f13c lists[1]; };
extern void FUN_0896aeec(void *, int);
void FUN_0896f13c(struct Obj_0896f13c *self, int arg, int index)
{
    struct ListNode *head = (struct ListNode *)&self->lists[index].prev;
    struct ListNode *node;
    for (node = head->next; node != head; node = node->next)
        FUN_0896aeec(node->data, arg);
}
