/* LBPMATCH module=EBOOT.BIN start=0x0892edf4 end=0x0892f138 symbol=FUN_0892edf4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: the lock functions declared to return int (it moves a store); names and types await human review. */
#define LBP_LOCK_RESULT int
#include "lbp/routed_message.h"
#include "lbp/locked_handle_0890520c.h"
#include "lbp/object_pool.h"
#include "lbp/service_status_flags.h"

typedef LockedHandle_0890520c<RoutedTarget> TargetHandle_0892edf4;
typedef LockedHandle_0890520c<RoutedMessage> MessageHandle_0892edf4;

extern ObjectPool<RoutedMessage> DAT_08bef858;

static inline int freeMessages()
{
    FUN_08ad3088(&DAT_08bef8f4);
    int count = DAT_08bef858.cap - DAT_08bef858.top;
    FUN_08ad2810(&DAT_08bef8f4);
    return count;
}
struct NewMessage_0892edf4 : MessageHandle_0892edf4 {
    NewMessage_0892edf4();
};
static inline void setMessage(RoutedMessage *message, TargetHandle_0892edf4 target, unsigned kind, unsigned char flag)
{
    assignMessage(message->target, target.p);
    message->flag = flag;
    message->kind = kind;
}
static inline bool isUrgent(const RoutedTarget *target)
{
    return (target->flags & 1) && DAT_08bedb1c->isEnabled();
}

extern "C" bool FUN_0892edf4(RoutedManager *owner, TargetHandle_0892edf4 target, unsigned kind, unsigned char flag)
{
    MessageHandle_0892edf4 message;
    FUN_08ad3088(&owner->lock);
    if (freeMessages()) {
        message = NewMessage_0892edf4();
        setMessage(message.p, target, kind, flag);
        if (kind - 12 < 2)
            FUN_089284a0(owner->late[isUrgent(target.p)], &message.p);
        else if (!target->route)
            FUN_089284a0(owner->direct[isUrgent(target.p)], &message.p);
        else
            FUN_089284a0(owner->routed, &message.p);
    }
    FUN_08ad2810(&owner->lock);
    return message.p != 0;
}
