/* LBPMATCH module=EBOOT.BIN start=0x08907a54 end=0x08907ae0 symbol=FUN_08907a54 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pair_message.h"

extern "C" void FUN_088a827c(SharedPair *pair);

/* The message of pair_message.h where the release of its pair stays a call. */
struct Message_08907a54 {
    OwnedRef resource;
    int arg;
    SharedPair *pair;

    Message_08907a54(int a) : resource(), arg(a), pair(0) {}
    ~Message_08907a54()
    {
        if (pair)
            FUN_088a827c(pair);
    }
};
struct View_08907a54 {
    char unk_00[36];
    int selected;
    int unk_28;
    int unk_2c;
    OwnedRef resource;
};

extern "C" void FUN_08907a54(View_08907a54 *self)
{
    self->unk_28 = 0;
    self->unk_2c = 0;
    self->resource.reset();
    self->selected = 0;
    Message_08907a54 message(-1);
    FUN_0899e3ac(self, 0, &message);
}
