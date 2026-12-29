/* LBPMATCH module=EBOOT.BIN start=0x089f74e8 end=0x089f7888 symbol=FUN_089f74e8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_panel_089f2150.h"

/* Messages counted under the shared lock; destroy() is their deleting destructor. */
struct Message_089f74e8 {
    virtual void vf0(); virtual void vf1(); virtual void destroy();
    int refs;
};
inline void retain(Message_089f74e8 *message)
{
    if (message) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++message->refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
}
inline void release(Message_089f74e8 *message)
{
    if (message) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --message->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (left == 0)
            message->destroy();
    }
}

struct FileMessage_089f74e8;
extern "C" void FUN_0894dab8(FileMessage_089f74e8 *file, const char *name, unsigned char length);

/* What the file is called and which number it has. */
struct FileMessage_089f74e8 : Message_089f74e8 {
    int unk_08;
    int id;
    int number;
    int unk_14[5];

    void setName(const Text &name) { FUN_0894dab8(this, name.start, name.length); }
};
struct UseMessage_089f74e8 : Message_089f74e8 {
    int unk_08;
    Message_089f74e8 *file;
    int unk_10[18];

    void setFile(Message_089f74e8 *added)
    {
        retain(added);
        Message_089f74e8 *old = file;
        file = added;
        release(old);
    }
};
template <class T> struct MessageRef_089f74e8 {
    Message_089f74e8 *object;

    ~MessageRef_089f74e8() { release(object); }
    T *operator->() const { return static_cast<T *>(object); }
};
struct ResourceAnswer_089f74e8;
extern "C" {
    MessageRef_089f74e8<UseMessage_089f74e8> FUN_0899d484();
    MessageRef_089f74e8<FileMessage_089f74e8> FUN_08905138();
    int FUN_089310b8(int kind, int *id);
    void FUN_089f747c(ResourceAnswer_089f74e8 *made, const ResourceSlot &resource);
    void FUN_089f72f4(ResourceAnswer_089f74e8 *answer);
    void FUN_0899e3ac(ResourcePanel_089ea074 *panel, int failed, const ResourceAnswer_089f74e8 &answer);
}
struct ResourceAnswer_089f74e8 {
    SlotResource *resource;
    int id;
    void *pair;

    explicit ResourceAnswer_089f74e8(const ResourceSlot &from) { FUN_089f747c(this, from); }
    ~ResourceAnswer_089f74e8() { FUN_089f72f4(this); }
};

inline int lastId(int kind)
{
    int id;
    FUN_089310b8(kind, &id);
    return id;
}

/* Gives the panel's resource the file that was read for it, hands both to the selected object and answers. */
extern "C" void FUN_089f74e8(const LoadResultRef_089f2150 &result, ResourcePanel_089ea074 *panel)
{
    ResourceSlot &target = panel->target;
    bool ok = result.object->error == 0;
    static_cast<LoadTarget_089f2150 *>(target.ptr)->loaded(TextView(result.object->path),
        result.object->contents(), result.object->number, ok);
    SelectedResult_089f2150 current = FUN_089ecaa8()->getSelection()->current();
    SelectedCopy_089f2150 selected(current);
    MessageRef_089f74e8<UseMessage_089f74e8> message = FUN_0899d484();
    MessageRef_089f74e8<FileMessage_089f74e8> file = FUN_08905138();
    int number;
    if (result.object->flags & 4)
        number = result.object->other_number;
    else
        number = result.object->number;
    file->number = number + 25;
    file->setName(result.object->path);
    file->id = lastId(9);
    message->setFile(file.object);
    selected.object->use(ResourceSlot(target.ptr), &message, 2);
    FUN_0899e3ac(panel, !ok, ResourceAnswer_089f74e8(ResourceSlot(target.ptr)));
}
// NEAR 233/232 words, 17 aligned.
// 1. The stack slots of the path view (retail 32) and of the selected object (retail 40) are swapped.
// 2. Retail loads the file message once from 12(sp) for its id and for setFile; ours loads it twice.
// 3. The number choice: bnezl with 48 in the delay slot, then 40; ours has the two the other way round.
// lastId() as an inline helper took it from 86 to 20. Tried: helpers for the first call, the attach and the answer; -Os (228 words, worse).
// near miss from lane ad1227-b09 (unreviewed)
