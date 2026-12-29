/* LBPMATCH module=EBOOT.BIN start=0x088f70c4 end=0x088f71f0 symbol=FUN_088f70c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/page_slots_088f6a10.h"

struct PageMessage : RefCounted {
    int code;
    union {                             /* which one, the code says */
        unsigned argument;
        unsigned short slot;
    };
};
extern "C" {
    MessageHandle FUN_0896f7a0(Dat08bf03b8 *, int);
    int FUN_0896fe94(Dat08bf03b8 *);
}

/* Closes the page when its slot is gone, else runs what the screen's messages ask for. */
extern "C" void FUN_088f70c4(Page_088f7950 *self)
{
    if (self->shown && !FUN_0896eebc(DAT_08bf03b8, 1, self->shown_slot)) {
        FUN_088f6a10(self);
        return;
    }
    if (self->kind == 6)
        FUN_08968924(DAT_08be85f8, 1);
    for (int i = 0; i < FUN_0896fe94(DAT_08bf03b8); ++i) {
        MessageHandle message = FUN_0896f7a0(DAT_08bf03b8, i);
        const PageMessage *content = static_cast<const PageMessage *>(message.message);
        switch (content->code) {
        case 20001:
            DAT_08beed14->run(content->argument);
            break;
        case 20000:
            DAT_08beed14->run(content->argument);
            break;
        case 20004:
            DAT_08beed14->unk_1cc = content->slot;
            break;
        }
    }
}
