/* LBPMATCH module=EBOOT.BIN start=0x0898ea20 end=0x0898ec18 symbol=FUN_0898ea20 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the locals size and data fix the order of two loads and two stores, the key declared ahead of the text its stack slot, the copy TextView(self->name) a register. */
#include "lbp/name_entry_0898e428.h"
#include "lbp/profile_save_task.h"

extern const char *DAT_08bdbe24;
extern "C" void FUN_0898ec18();

/* The first file has been read: goes on with the second, or gives up and tells the listener. */
extern "C" void FUN_0898ea20(const FileTaskRef &task, NameEntry_0898e428 *self)
{
    if (task.p->error != 0) {
        self->unk_58 = 0;
        FUN_08921858(&self->unk_20);
        FUN_08921858(&self->unk_3c);
        FUN_08a9c6b0(&self->name, 1);
        self->unk_04 = 0;
        if (self->target)
            self->target->finished(true);
    } else {
        FUN_08921858(&self->unk_20);
        TextView folder(DAT_08bdb7f8);
        TextView key;
        Text full = folder + TextView(self->name) + TextView(DAT_08bdbe24);
        FileTaskRef next;
        FUN_0883b1bc(&next);
        key = full;
        FUN_089211a8(next.p, key);
        FileTask *file = next.p;
        const Buffer28_0898e428 &buffer = self->unk_3c;
        int size = buffer.size;
        void *data = buffer.data;
        file->unk_28 = size;
        file->unk_2c = reinterpret_cast<int>(data);
        file->callback = FUN_0898ec18;
        file->owner = self;
        FUN_0893773c(&next);
    }
}
