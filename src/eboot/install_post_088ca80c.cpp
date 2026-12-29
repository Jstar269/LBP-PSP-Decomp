/* LBPMATCH module=EBOOT.BIN start=0x088ca80c end=0x088ca984 symbol=FUN_088ca80c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the message's picture is reached with pointer arithmetic, not with an index. */
#include "lbp/event_queue_owner.h"
#include "lbp/counted_ref_0888cddc.h"
#include "lbp/posted_message.h"

struct InstallMessage_088ca80c : PostedRef {
    void (*done)();
    EventQueueOwner *owner;
    int unk_10;
    int kind;
    char name[20];
    unsigned char unk_2c;
    char unk_2d[3];
    ResourceRef_088bd440 pictures[3];
    char unk_3c[60];
};

extern PostedManager *DAT_08bedb1c;
extern const char DAT_08bb7668[][20];   /* "INSTALL", "PROFILE" */
extern "C" {
    void FUN_08949854(InstallMessage_088ca80c *self);
    int snprintf(char *, unsigned, const char *, ...);
    bool FUN_08948ca0(PostedManager *manager, const CountedRef<InstallMessage_088ca80c> &message);
    void FUN_088c8428();
}

typedef CountedRef<InstallMessage_088ca80c> MessageRef_088ca80c;

inline InstallMessage_088ca80c *newMessage()
{
    InstallMessage_088ca80c *made =
        static_cast<InstallMessage_088ca80c *>(static_cast<PostedRef *>(FUN_08a9e838(sizeof(InstallMessage_088ca80c))));
    FUN_08949854(made);
    return made;
}

/* Posts the message that installs the current list. */
extern "C" void FUN_088ca80c(EventQueueOwner *self)
{
    MessageRef_088ca80c message(newMessage());
    snprintf(message.object->name, sizeof(message.object->name), DAT_08bb7668[self->index]);
    for (int i = 0; i < 3; i++)
        *(message.object->pictures + i) = self->pictures[i];
    message.object->kind = 2;
    message.object->done = FUN_088c8428;
    message.object->owner = self;
    if (FUN_08948ca0(DAT_08bedb1c, message))
        self->state_60++;
}
