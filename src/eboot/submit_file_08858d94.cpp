/* LBPMATCH module=EBOOT.BIN start=0x08858d94 end=0x08858f94 symbol=FUN_08858d94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/obj_ctor_08863410.cpp; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"
struct Result_08858d94 { char data[52]; int error; };
struct Settings_08858d94 { char data[36]; int first, second; };
struct Owner_08858d94 {
    virtual void v0();
    virtual void destroy();
    int refs, pending;
    char data[188];
    int state;
    char gap[8];
    unsigned id;
    char body[464];
    Settings_08858d94 *settings;
    unsigned unk[2], index;
};
extern char DAT_08baf318[], DAT_08baf320[], *DAT_08bdbdd8[];
extern "C" void FUN_08873454(Settings_08858d94 *);
extern "C" void FUN_08857e1c(Owner_08858d94 *);
extern "C" void FUN_08ba0868(char *, int, const char *, ...);
extern "C" int FUN_089ea5c8(int);
extern "C" void FUN_08858f94();
extern "C" void FUN_08882c5c();
extern "C" int FUN_0888256c();
extern "C" int FUN_08858d94(Result_08858d94 **result, Owner_08858d94 *owner)
{
    if (!(*result)->error) {
        FUN_08873454(owner->settings);
        FUN_08857e1c(owner);
        char path[128], name[128];
        int first = owner->settings->first, second = owner->settings->second;
        FUN_08ba0868(name, 128, DAT_08baf318, owner->index, owner->id);
        FUN_08ba0868(path, 128, DAT_08baf320, name, DAT_08bdbdd8[FUN_089ea5c8(1)]);
        FileTaskRef task;
        FUN_0883b1bc(&task);
        FileTask *value = task.p;
        PathKey key;
        key.tag = FUN_08a9b8a4(&key, path);
        key.path = path;
        FUN_089211a8(value, &key);
        task.p->unk_2c = first;
        task.p->flags |= 0x80;
        task.p->unk_28 = second;
        task.p->callback = FUN_08858f94;
        task.p->owner = owner;
        FUN_08ad3088(&DAT_08bef8f4);
        ++owner->refs;
        ++owner->pending;
        FUN_08ad2810(&DAT_08bef8f4);
        FUN_08882c5c();
        FUN_0893773c(&task);
    } else {
        owner->state = 7;
    }
    FUN_08ad3088(&DAT_08bef8f4);
    int left = --owner->refs;
    --owner->pending;
    FUN_08ad2810(&DAT_08bef8f4);
    if (!left) owner->destroy();
    return FUN_0888256c();
}
