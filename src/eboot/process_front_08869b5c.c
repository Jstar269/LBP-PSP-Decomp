/* LBPMATCH module=EBOOT.BIN start=0x08869b5c end=0x08869c88 symbol=FUN_08869b5c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/tree_release_088532c0.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"
typedef struct Link_08869b5c { struct Link_08869b5c *next, *prev; } Link_08869b5c;
typedef struct Entry_08869b5c { Link_08869b5c link; CountedSlot *value; } Entry_08869b5c;
typedef struct Reply_08869b5c { int result, code; } Reply_08869b5c;
typedef struct Job_08869b5c { unsigned unk_00; int state; char unk_08[12]; Reply_08869b5c reply; } Job_08869b5c;
typedef struct Queue_08869b5c { char unk_00[200]; Link_08869b5c head; Job_08869b5c job; } Queue_08869b5c;
extern void *DAT_08bedba4;
extern void FUN_088698b0(Job_08869b5c *, CountedSlot **);
extern void FUN_0887c328(void *, Job_08869b5c *);
extern void FUN_0885d158(Job_08869b5c *);
extern void FUN_08b88fc8(Link_08869b5c *);

int FUN_08869b5c(Queue_08869b5c *queue)
{
    Job_08869b5c *job = &queue->job;
    Link_08869b5c *head = &queue->head;
    FUN_088698b0(job, &((Entry_08869b5c *)head->next)->value);
    FUN_0887c328(DAT_08bedba4, job);
    FUN_0885d158(job);
    Reply_08869b5c *reply = &queue->job.reply;
    if ((reply->result != 2 || reply->code != 409) && job->state != 6)
        return 1;
    Entry_08869b5c *entry = (Entry_08869b5c *)head->next;
    FUN_08b88fc8(&entry->link);
    releaseSlot(entry->value);
    freeLocked(entry, sizeof(*entry));
    return head->next == head;
}
