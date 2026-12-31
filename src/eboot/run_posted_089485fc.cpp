/* LBPMATCH module=EBOOT.BIN start=0x089485fc end=0x0894879c symbol=FUN_089485fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/posted_manager_08947114.h"

/* What a posted message (posted_message.h) points to here: a function to call and its argument. */
struct PostedCall_089485fc : LockedDeleteRef {
    void (*handler)(DeleteRef *, int);
    int argument;
    int started;
};
struct PostedMessage_089485fc : LockedDeleteRef {
    LockedDeleteRef *target;
};
typedef OwningList<DeleteRef, SystemHeapNodes> MessageList_089485fc;
typedef ListBase<DeleteRef, SystemHeapNodes>::Node MessageNode_089485fc;

inline bool isEmpty(const MessageList_089485fc &list) { return list.impl.head.next == &list.impl.head; }

/* Calls the function of every posted message, then empties the list. */
extern "C" void FUN_089485fc(PostedManager_08947114 *self)
{
    FUN_08ad3088(&self->lock);
    MessageList_089485fc &messages = self->messages;
    if (!isEmpty(messages)) {
        ListLink *head = &messages.impl.head;
        for (ListLink *link = head->next; link != head; link = link->next) {
            LockedDeleteRef *message = static_cast<MessageNode_089485fc *>(link)->value.object;
            PostedCall_089485fc *call = static_cast<PostedCall_089485fc *>(static_cast<PostedMessage_089485fc *>(message)->target);
            call->started = 1;
            if (call->handler) {
                DeleteRef ref(call);
                call->handler(&ref, call->argument);
            }
        }
        messages.clear();
    }
    FUN_08ad2810(&self->lock);
}
