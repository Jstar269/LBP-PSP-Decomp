/* LBPMATCH module=EBOOT.BIN start=0x08859200 end=0x08859418 symbol=FUN_08859200 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/submit_file_08858d94.cpp; exact match verified; names and types await human review. */
#include "lbp/file_callback_owner.h"
extern "C" void FUN_08859088();
extern "C" int FUN_08859200(FileCallbackResult **result, FileCallbackOwner *owner)
{
    if (!(*result)->error) {
        char path[128], name[128];
        FUN_08ba0868(name, 128, DAT_08baf318, owner->index, owner->id);
        int selector = FUN_089ea5c8(4);
        FUN_08ba0868(path, 128, DAT_08baf320, name, DAT_08bdbdd8[selector]);
        FileTaskRef task;
        FUN_0883b1bc(&task);
        FileTask *value = task.p;
        PathKey key;
        key.tag = FUN_08a9b8a4(&key, path);
        key.path = path;
        FUN_089211a8(value, &key);
        FileCallbackResult *source = *result;
        int high = source->unk_2c;
        int low = source->unk_28;
        task.p->flags |= 0x80;
        task.p->unk_2c = high;
        task.p->unk_28 = low;
        task.p->callback = FUN_08859088;
        task.p->owner = owner;
        if (source->flags & 4) {
            task.p->flags |= 4;
            if (source->flags & 8) {
                task.p->flags |= 8;
                task.p->unk_30 = source->unk_30;
            }
        }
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
