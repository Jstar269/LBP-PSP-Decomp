/* LBPMATCH module=EBOOT.BIN start=0x0893bcc8 end=0x0893bf80 symbol=FUN_0893bcc8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/timed_request_0892c57c.h"
#include "lbp/service_types.h"
#include "lbp/text_concat.h"
#include "lbp/message_list_08937238.h"

struct Source_0893bcc8 {
    char unk_00[32];
    const char *path;
};
struct Target_0893bcc8 {
    char unk_00[12];
    Source_0893bcc8 *source;
    char unk_10[68];
    int unk_54;
};
struct Message_0893bcc8 : LockedRef {
    char unk_08[8];
    Target_0893bcc8 *target;
    char unk_14[4];
    int id;
    bool isFree() const { return !target->unk_54; }
};
struct ListEntry_0893bcc8 {
    unsigned key;
    MessageList_08937238 *list;
};
/* The registry with the path that was posted last. */
struct PathRegistry_0893bcc8 : CompletionRegistry {
    int active;
    Text path;
};

extern "C" void FUN_0893bb70(PathRegistry_0893bcc8 *);
extern "C" void FUN_08a9c6b0(Text *, int);
extern "C" TimedItemRef_0892c57c FUN_088750f4();
extern "C" void FUN_08942958(TimedItem_0892c57c *, const TextView &);
extern "C" bool FUN_0892edf4(TimedSender_0892c57c *, const TimedItemRef_0892c57c &, int, int);
extern TimedSender_0892c57c *DAT_08bedb18;

/* The first message of the first list whose target is free; the caller owns a count of it. */
static inline Message_0893bcc8 *firstFree(RbTree &lists)
{
    for (RbNode *node = lists.header.left; node != &lists.header; node = FUN_08b89838(node)) {
        ListEntry_0893bcc8 &entry = static_cast<InsertNode<ListEntry_0893bcc8> *>(node)->key;
        entry.list->sort(MessageOrder_08937238());
        Message_0893bcc8 *message = static_cast<Message_0893bcc8 *>(entry.list->front().p);
        retainMessage(message);
        if (message->isFree())
            return message;
        releaseMessage(message);
    }
    return 0;
}

extern "C" void FUN_0893bcc8(PathRegistry_0893bcc8 *self)
{
    RbTree &lists = self->lists;
    if (lists.count) {
        Message_0893bcc8 *message = firstFree(lists);
        if (message->id != self->active) {
            FUN_0893bb70(self);
            int id = message->id;
            Text &path = self->path;
            self->active = id;
            if (!id) {
                FUN_08a9c6b0(&path, 1);
            } else {
                FUN_08a9c5b0(&path, Text(message->target->source->path));
                TimedItemRef_0892c57c item(FUN_088750f4());
                FUN_08942958(item.item, TextView(message->target->source->path));
                TimedItem_0892c57c *made = item.item;
                made->unk_6c = 1;
                FUN_0892edf4(DAT_08bedb18, TimedItemRef_0892c57c(made), 12, 12);
            }
        }
        releaseMessage(message);
    }
}
