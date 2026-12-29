/* LBPMATCH module=EBOOT.BIN start=0x0886e790 end=0x0886e970 symbol=FUN_0886e790 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/submit_file_08858d94.cpp; exact match verified; names and types await human review. */
#include "lbp/file_callback_owner.h"
struct Input_0886e790 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char data[56];
    int error;
    unsigned unk_44;
    TextView key;
    char gap[32];
    const unsigned char *name;
};
extern "C" void FUN_0886e970();
extern "C" void FUN_089377f0(FileTaskRef *);

extern "C" void FUN_0886e790(const Counted<Input_0886e790> &input, PathTaskOwner *owner)
{
    Counted<Input_0886e790> held(input);
    if (!input.p->error && *held.p->name) {
        FileTaskRef task;
        FUN_0883b1bc(&task);
        TextView key = held.p->key;
        FUN_089211a8(task.p, key);
        task.p->flags |= 0x80;
        task.p->callback = FUN_0886e970;
        task.p->owner = owner;
        FUN_08ad3088(&DAT_08bef8f4);
        ++owner->refs;
        ++owner->pending;
        FUN_08ad2810(&DAT_08bef8f4);
        FUN_08882c5c();
        FUN_089377f0(&task);
    } else {
        owner->fail();
    }
    FUN_08ad3088(&DAT_08bef8f4);
    int left = --owner->refs;
    --owner->pending;
    FUN_08ad2810(&DAT_08bef8f4);
    if (!left) owner->destroy();
    FUN_0888256c();
}
