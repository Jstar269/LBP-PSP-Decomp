/* LBPMATCH module=EBOOT.BIN start=0x088b6ca8 end=0x088b6dac symbol=FUN_088b6ca8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"
#include "lbp/service_status_flags.h"

extern bool DAT_08bee541;
extern "C" void FUN_088b6084();

/* Reads a file into the caller's buffer, or notes that it has to wait. */
extern "C" void FUN_088b6ca8(void *, TextView key, int size, int address)
{
    if (DAT_08bedb1c->isEnabled()) {
        FileTaskRef task;
        FUN_0883b1bc(&task);
        FUN_089211a8(task.p, key);
        task.p->unk_28 = size;
        task.p->unk_2c = address;
        task.p->callback = FUN_088b6084;
        FUN_0893773c(&task);
    } else {
        DAT_08bee541 = true;
    }
}
