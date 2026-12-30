/* LBPMATCH module=EBOOT.BIN start=0x0894ac6c end=0x0894acd4 symbol=FUN_0894ac6c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high; the iterator by Claude Code, claude-opus-5-6); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

#include "lbp/event_queue_0894b.h"

/* Count nested queues (kind 0), including the descendants of each one. */
extern "C" int FUN_0894ac6c(EventQueue_0894b *node)
{
    int count = 0;
    typedef VectorIterator<Event_0894b *> Iterator;
    for (Iterator it(node->events.begin()); it != Iterator(node->events.end()); ++it) {
        Event_0894b *event = *it;
        if (event->kind == 0) {
            count++;
            count += FUN_0894ac6c(static_cast<QueueEvent_0894b *>(event)->queue);
        }
    }
    return count;
}
