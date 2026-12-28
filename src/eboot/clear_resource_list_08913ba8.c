/* LBPMATCH module=EBOOT.BIN start=0x08913ba8 end=0x08913c50 symbol=FUN_08913ba8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-oc, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd3b_list.h"
#include "lbp/rd2a_list.h"

struct ListOwner_08913ba8 {
    unsigned char active;
    struct ListLink head;
    int handle;
};

extern void *DAT_08be84a0;
extern void *FUN_08914a7c(void);
extern void FUN_08913e58(void *manager, int handle);
extern void FUN_088050b8(void *resource);
extern void FUN_08adbc24(void *pool, void *node, int size);

void FUN_08913ba8(struct ListOwner_08913ba8 *owner)
{
    struct ListLink *head = &owner->head;
    if (head->next == head)
        return;

    if (owner->active) {
        FUN_08913e58(FUN_08914a7c(), owner->handle);
        owner->handle = 0;
        owner->active = 0;
    }

    struct ListNode *node = (struct ListNode *)head->next;
    while (node != (struct ListNode *)head) {
        struct ListNode *next = node->next;
        if (node->data)
            FUN_088050b8(node->data);
        FUN_08adbc24(DAT_08be84a0, node, sizeof(*node));
        node = next;
    }
    head->next = head;
    head->prev = head;
}
