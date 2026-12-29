/* LBPMATCH module=EBOOT.BIN start=0x08927074 end=0x089271b4 symbol=FUN_08927074 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/storage_manager_08926940.h"
#include "lbp/service_status_flags.h"

extern "C" {
    int FUN_089469bc();
    int FUN_089476bc();
    void FUN_08924744(StorageManager *, int, int event);
}

extern "C" int FUN_08927074(void *, int event)
{
    StorageManager *manager = DAT_08bedb18;
    switch (event) {
    case 1:
        if (DAT_08bedb1c->isEnabled() && FUN_089469bc() && FUN_089476bc()) {
            FUN_08ad3088(&manager->lock);
            unsigned char flags = manager->flags[1];
            if (flags & 0x10)
                manager->flags[1] = flags | 0x20;
            FUN_08ad2810(&manager->lock);
        }
        break;
    case 2:
        if (DAT_08bedb1c->isEnabled() && FUN_089469bc()) {
            FUN_08ad3088(&manager->lock);
            manager->flags[1] |= 0x10;
            FUN_08ad2810(&manager->lock);
        }
        break;
    }
    FUN_08ad3088(&manager->lock);
    FUN_08924744(manager, 1, event);
    FUN_08ad2810(&manager->lock);
    return 0;
}
