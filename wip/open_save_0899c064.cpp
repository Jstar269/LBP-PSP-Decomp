/* LBPMATCH module=EBOOT.BIN start=0x0899c064 end=0x0899c1f0 symbol=FUN_0899c064 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* The message that carries the chosen item of a list: where it stands and the pictures that go with it. */
#include "lbp/message_handle.h"
#include "lbp/resource_slot.h"

struct ChoicePair_08991354 {
    int first, second;
};
struct ChosenItem_08991354 {
    char unk_00[40];
    ChoicePair_08991354 price;
    char unk_30[196];
    int unk_f4;
};
struct Choice_08991354 {
    ChosenItem_08991354 *item;
    ChosenItem_08991354 *group;
    int index;
};
struct ChoicePictures_08991354 {
    ResourceSlot first, second;
    ChoicePair_08991354 unk_08;
};
struct Selection_08991354 {
    Choice_08991354 choice;
    ChoicePictures_08991354 pictures;
};
struct ChoiceMessage_08991354 : RefCounted {
    int id;
    Selection_08991354 selection;
};

struct SavePage_0899c064 : MessageSender {
    int unk_0c[6];
    int kind;
};
struct Profiles_0899c064;
extern Profiles_0899c064 *DAT_08bf03d8;
extern "C" {
    void FUN_0899b4f0(SavePage_0899c064 *, int kind, int index);
    void FUN_089e2768(Profiles_0899c064 *, ChosenItem_08991354 *, int index);
    void FUN_0899b144(SavePage_0899c064 *);
}

/* Owns a message that was just made. */
struct NewMessage_0899c064 {
    RefCounted *message;

    NewMessage_0899c064(int id, const HandleAllocator &allocator) { FUN_08974408(&message, id, allocator); }
    ~NewMessage_0899c064()
    {
        if (message)
            FUN_08970b6c(message);
    }
    operator MessageHandle() const
    {
        MessageHandle handle;
        handle.message = message;
        if (handle.message)
            ++handle.message->ref_count;
        return handle;
    }
};
inline void sendNew(MessageListener *first, const NewMessage_0899c064 &message)
{
    for (MessageListener *listener = first; listener; listener = listener->next)
        if (!listener->handle(message))
            break;
}

/* Opens the chosen save; one without a kind only sends message 1000. */
extern "C" void FUN_0899c064(SavePage_0899c064 *self, const MessageHandle &handle)
{
    const ChoiceMessage_08991354 *message = static_cast<const ChoiceMessage_08991354 *>(handle.message);
    ChosenItem_08991354 *item = message->selection.choice.item;
    int index = message->selection.choice.index;
    ResourceSlot first(message->selection.pictures.first.ptr);
    ResourceSlot second(message->selection.pictures.second.ptr);
    if (item->unk_f4 == 0)
        sendNew(self->first, NewMessage_0899c064(1000, HandleAllocator()));
    else {
        self->kind = item->unk_f4;
        FUN_0899b4f0(self, self->kind, index);
        FUN_089e2768(DAT_08bf03d8, item, index);
        FUN_0899b144(self);
    }
}
// NEAR: The second picture is read through a kept address (message + 24) in retail; here the message itself stays in a register.
// Next try: copy the two pictures as one struct with a retaining copy constructor.
// near miss from lane ad1227-m10 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 85 words differed in the lane
