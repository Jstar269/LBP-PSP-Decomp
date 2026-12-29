/* LBPMATCH module=EBOOT.BIN start=0x0892d08c end=0x0892d1bc symbol=FUN_0892d08c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/storage_manager_08926940.h"
#include "lbp/service_status_flags.h"

extern const char *const DAT_08bdb7e8[];
extern const char DAT_08bb6c40[];
extern "C" int FUN_088399bc(char *text, unsigned size, const char *format, unsigned whole, unsigned hundredths, const char *unit);

extern "C" void FUN_0892d08c(StorageManager *manager, char *text, unsigned size, unsigned kb)
{
    if (!kb) {
        FUN_08ad3088(&manager->lock);
        if (!manager->measured)
            FUN_0892cf3c(manager);
        kb = manager->free_kb;
        FUN_08ad2810(&manager->lock);
    }
    unsigned whole = 0, hundredths = 0;
    int unit;
    if (DAT_08bedb1c->isEnabled() && kb) {
        unsigned scale = 1;
        unit = 0;
        whole = kb;
        while (whole > 1024) {
            scale <<= 10;
            whole >>= 10;
            ++unit;
        }
        hundredths = (kb - whole * scale) * 100 / scale;
    } else {
        unit = 0;
    }
    FUN_088399bc(text, size, DAT_08bb6c40, whole, hundredths, DAT_08bdb7e8[unit]);
}
