/* LBPMATCH module=EBOOT.BIN start=0x08991354 end=0x089914dc symbol=FUN_08991354 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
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

struct PictureInfo_08991354 {
    char unk_00[16];
    int number;
};
struct ItemPage_08991354 {
    char unk_00[28];
    Selection_08991354 selection;
    ChoicePair_08991354 price;
    void select(const Selection_08991354 &s) { selection = s; }
};
extern "C" {
    const ChoicePair_08991354 *FUN_08995778(int number);
    void FUN_08990ef8(ItemPage_08991354 *);
    void FUN_089745b8(ItemPage_08991354 *, MessageHandle);
}

/* Shows the item a message carries, with its own price or that of its group. */
extern "C" void FUN_08991354(ItemPage_08991354 *self, const MessageHandle &handle)
{
    Selection_08991354 &selection = self->selection;
    const ChoiceMessage_08991354 *message = static_cast<const ChoiceMessage_08991354 *>(handle.message);
    selection = message->selection;
    const ChoicePair_08991354 *found = FUN_08995778(static_cast<const PictureInfo_08991354 *>(self->selection.pictures.first.ptr->payload)->number);
    if (found->first != -1 || found->second != -1) {
        self->price.first = found->first;
        self->price.second = found->second;
    } else
        self->price = self->selection.choice.group->price;
    FUN_08990ef8(self);
    FUN_089745b8(self, handle);
}
// NEAR: Only the address of the copied choice (a0+28) is computed later than in retail, which moves registers in the two struct copies.
// Ruled out: a reference to the target, an inline member that copies, two separate copies, a nested copy, both store orders for the price.
// near miss from lane ad1227-m10 (unreviewed)
