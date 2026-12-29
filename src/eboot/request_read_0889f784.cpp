/* LBPMATCH module=EBOOT.BIN start=0x0889f784 end=0x0889f93c symbol=FUN_0889f784 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the guard of the local static is read as its first signed char; names and types await human review. */
#include "lbp/profile_save_task.h"
#include "lbp/item_store_0889dfe0.h"

extern "C" {
void FUN_0889a8d0(const char *format, ...);
void FUN_089377f0(FileTaskRef *);
void FUN_0889fd50();
void FUN_088a044c();
void FUN_088a04cc();
}

/* Starts reading the next file of the transfer into the shared memory. */
extern "C" void FUN_0889f784()
{
    FUN_0889a8d0("In Request In Memory Read \n");
    ItemStore_0889dfe0 &share = itemStore();
    if (share.index < share.count) {
        FileTaskRef task;
        FUN_0883b1bc(&task);
        int index = share.index;
        task.p->unk_28 = share.sizes.start[index];
        int kind = share.kinds.start[index];
        task.p->unk_2c = reinterpret_cast<int>(share.memory + share.offset);
        task.p->callback = FUN_0889fd50;
        task.p->flags |= 1;
        switch (kind) {
        case 1:
            if (!share.backend)
                share.backend = new StoreBackend_0889dfe0;
            task.p->onData = FUN_088a044c;
            task.p->onFinish = FUN_088a04cc;
            task.p->context = 0;
            break;
        case 3:
            break;
        default:
            task.p->flags |= 8;
            break;
        }
        FUN_089377f0(&task);
        FUN_0889a8d0(" RequestMemRead: index = %d , Setting File Size = %u\n", DAT_08bee32c.index, task.p->unk_28);
    }
}
