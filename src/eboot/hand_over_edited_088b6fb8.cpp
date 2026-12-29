/* LBPMATCH module=EBOOT.BIN start=0x088b6fb8 end=0x088b7144 symbol=FUN_088b6fb8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_view_088b6fb8.h"
#include "lbp/game_world_088fb9d0.h"
#include "lbp/resource_slot.h"
#include "lbp/service_status_flags.h"

struct Profile_088b6fb8 { int unk_00[3]; int unk_0c; };
extern unsigned char DAT_08bee541;
extern "C" {
    Profile_088b6fb8 *FUN_089f683c();
    void FUN_088d6b7c(SelectionItem *, bool, int, int);
    void FUN_088b6dac(void *);
    void FUN_088b6ca8(void *, const TextView &path, unsigned size, SelectionItem *);
}

extern "C" void FUN_088b6fb8(void *self, bool on)
{
    SelectionItem *item = DAT_08beecb4;
    if (item && DAT_08beeca8 && !DAT_08beeca9) {
        FUN_08a50fbc();
        int count = DAT_08bf7304->countdown.count;
        FUN_088d6b7c(item, on, count, FUN_089f683c()->unk_0c);
        if (item->hasLiveData()) {
            FUN_088b6dac(self);
            return;
        }
        if ((item->flags & 0x8000) && DAT_08bedb1c->isEnabled()) {
            Text path;
            FUN_088d4ae0(item, path, 3);
            unsigned size = item->size();
            FUN_088d4164(item, 0);
            FUN_088b6ca8(self, TextView(path), size, item);
            return;
        }
    }
    DAT_08bee541 = 1;
}
