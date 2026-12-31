/* LBPMATCH module=EBOOT.BIN start=0x0898e874 end=0x0898ea20 symbol=FUN_0898e874 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the locals size and data fix the order of two loads and two stores, the key declared ahead of the text its stack slot. */
#include "lbp/name_entry_0898e428.h"
#include "lbp/profile_save_task.h"

extern const char *DAT_08bdbe28;
extern "C" void FUN_0898ea20();

/* Starts with the first file; the second is read when this one is there. */
extern "C" void FUN_0898e874(NameEntry_0898e428 *self)
{
    self->unk_04 = 2;
    TextView folder(DAT_08bdb7f8);
    TextView key;
    Text full = folder + self->name + TextView(DAT_08bdbe28);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    key = full;
    FUN_089211a8(task.p, key);
    FileTask *file = task.p;
    const Buffer28_0898e428 &buffer = self->unk_20;
    int size = buffer.size;
    void *data = buffer.data;
    file->unk_28 = size;
    file->unk_2c = reinterpret_cast<int>(data);
    file->callback = FUN_0898ea20;
    file->owner = self;
    FUN_0893773c(&task);
}
