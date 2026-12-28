/* LBPMATCH module=EBOOT.BIN start=0x088cbfe8 end=0x088cc0f4 symbol=FUN_088cbfe8 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/obj_dtor_thunk_08944de8.cpp; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"
struct Owner_088cbfe8 { char data[20]; int state; char gap[8]; unsigned index; };
extern void *DAT_08bdb2cc[];
extern "C" void FUN_088cbaa8();
extern "C" void FUN_089377f0(FileTaskRef *);
extern "C" void FUN_088cbfe8(Owner_088cbfe8 *owner)
{
    void *path = DAT_08bdb2cc[owner->index];
    if (path) {
        FileTaskRef task;
        FUN_0883b1bc(&task);
        FileTask *value = task.p;
        PathKey key;
        key.tag = FUN_08a9b8a4(&key, path);
        key.path = path;
        FUN_089211a8(value, &key);
        task.p->callback = FUN_088cbaa8;
        task.p->flags &= ~0x600;
        task.p->owner = owner;
        FUN_089377f0(&task);
        owner->state = 4;
    } else {
        owner->state = 8;
    }
}
