/* LBPMATCH module=EBOOT.BIN start=0x08857a40 end=0x08857bdc symbol=FUN_08857a40 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/profile_file_task_08a4b914.cpp; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"
struct Settings_08857a40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int first(); virtual int second();
};
struct Owner_08857a40 {
    virtual void v0();
    virtual void destroy();
    int refs, pending;
    char data[188];
    int state;
    char gap[8];
    unsigned id;
    char body[420];
    Settings_08857a40 *settings;
    unsigned unk[13], index;
};
extern char DAT_08baf318[], DAT_08baf320[], *DAT_08bdbdd8[];
extern "C" void FUN_08ba0868(char *, int, const char *, ...);
extern "C" int FUN_089ea5c8(int);
extern "C" void FUN_08856ee0();
extern "C" void FUN_08882c5c();
extern "C" void FUN_08857a40(Owner_08857a40 *owner)
{
    char path[128], name[128];
    FUN_08ba0868(name, 128, DAT_08baf318, owner->index, owner->id);
    FUN_08ba0868(path, 128, DAT_08baf320, name, DAT_08bdbdd8[FUN_089ea5c8(2)]);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FileTask *value = task.p;
    PathKey key;
    key.tag = FUN_08a9b8a4(&key, path);
    key.path = path;
    FUN_089211a8(value, &key);
    value = task.p;
    value->flags |= 0x80;
    value->unk_2c = owner->settings->first();
    value = task.p;
    value->unk_28 = owner->settings->second();
    task.p->callback = FUN_08856ee0;
    task.p->flags |= 4;
    task.p->owner = owner;
    FUN_08ad3088(&DAT_08bef8f4);
    ++owner->refs;
    ++owner->pending;
    FUN_08ad2810(&DAT_08bef8f4);
    FUN_08882c5c();
    FUN_0893773c(&task);
}
