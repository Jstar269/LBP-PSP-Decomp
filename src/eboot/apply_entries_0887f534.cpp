/* LBPMATCH module=EBOOT.BIN start=0x0887f534 end=0x0887f59c symbol=FUN_0887f534 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/queued_requests_088802ac.h"
#include "lbp/notification_task_0886c09c.h"

extern void *DAT_08bedfa8;
extern "C" void FUN_08892fd4(void *, int, const int *);

extern "C" bool FUN_0887f534(RequestSlot_08881018 *slot)
{
    NotificationTask_0886c09c *task = static_cast<NotificationTask_0886c09c *>(slot->task.p);
    int count = task->count;
    for (int i = 0; i < count; ++i) {
        const NotificationEntry_0886c09c &entry = task->entries[i];
        FUN_08892fd4(DAT_08bedfa8, entry.key, &entry.value);
    }
    return true;
}
