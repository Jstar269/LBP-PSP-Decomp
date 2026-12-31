/* LBPMATCH module=EBOOT.BIN start=0x08989734 end=0x089898d4 symbol=FUN_08989734 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/captioned_resource_08989734.h"

struct Payload_08989734 {
    char unk_00[64];
    const char *unk_40;
};
struct Owner_08989734 {
    char unk_00[620];
    ResourceSlot resource;
};
struct Screen_08989734 : MessageSender {
    int unk_0c[4];
    Owner_08989734 *owner;
};
extern "C" {
    void FUN_08989488(Screen_08989734 *self, int);
    int FUN_089810bc(int);
    void FUN_089891e8(Screen_08989734 *self, const ResourceSlot &, const char *);
}

extern "C" int FUN_08989734(Screen_08989734 *self, const MessageHandle &message)
{
    EventMessage *event = eventOf(message);
    switch (event->id) {
    case 5016:
        FUN_08989488(self, event->value);
        return 0;
    case 5017: {
        int &value = event->value;
        ResourceSlot resource(self->owner->resource.ptr);
        value = FUN_089810bc(resource.ptr ? resource.ptr->unk_04 : -1);
        return 0;
    }
    case 11002: {
        CaptionedResource item;
        item = captionedResourceOf(message);
        FUN_089891e8(self, ResourceSlot(item.choice.resource.ptr),
                     static_cast<Payload_08989734 *>(item.unk_18.ptr->payload)->unk_40);
        return 0;
    }
    }
    return 1;
}
