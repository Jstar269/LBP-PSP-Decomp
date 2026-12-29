/* LBPMATCH module=EBOOT.BIN start=0x08871e28 end=0x088720b4 symbol=FUN_08871e28 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile state word of the shared request class, which other threads change; names and types await human review. */
#include "lbp/level_session_0886fc68.h"

extern "C" {
StreamRef &FUN_0886daf8(StreamRef *, const StreamRef &);
StreamRef FUN_08888634(const char *text, const char *name, int unk, unsigned length);
char *FUN_08a9e4a4(unsigned size, int, int);
void FUN_08adbe84(char *to, const char *from, unsigned size);
void FUN_088720b4();
void FUN_08870980();
void FUN_08870a38();
}

/* The packed level has arrived: unpacks it and writes the result to a file. */
extern "C" int FUN_08871e28(FileCallbackResult **result, LevelSession *owner)
{
    if (!(*result)->error) {
        FUN_08873454(owner->first.p);
        StreamRef &slot = owner->first;
        FUN_0886daf8(&slot, FUN_08888634(owner->first.p->text, "levelxx", 0, owner->first.p->length));
        StreamRequest *level = slot.p;
        unsigned size = level->size();
        char *buffer = FUN_08a9e4a4(size, 0, 0);
        owner->buffer = buffer;
        FUN_08adbe84(buffer, level->data(), size);
        slot.reset();
        FileTaskRef task;
        FUN_0883b1bc(&task);
        task.p->unk_2c = (int)owner->buffer;
        task.p->unk_28 = size;
        task.p->flags |= 6;
        task.p->callback = FUN_088720b4;
        task.p->onData = FUN_08870980;
        task.p->onFinish = FUN_08870a38;
        task.p->owner = owner;
        task.p->context = owner;
        retainOwner(owner);
        FUN_08882c5c();
        FUN_0893773c(&task);
    } else
        owner->fail();
    releaseOwner(owner);
    return FUN_0888256c();
}
