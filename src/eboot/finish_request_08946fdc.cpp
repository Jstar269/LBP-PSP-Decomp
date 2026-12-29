/* LBPMATCH module=EBOOT.BIN start=0x08946fdc end=0x08947114 symbol=FUN_08946fdc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/savedata_manager_089484e4.h"

struct Pending_08946fdc : LockedDeleteRef {
    void (*callback)(DeleteRef *, void *);
    void *argument;
};
struct Holder_08946fdc : LockedDeleteRef {
    Pending_08946fdc *pending;
};
struct App;
extern "C" App *FUN_089ecaa8(void);
extern "C" int FUN_089eb6a8(App *);

extern "C" void FUN_08946fdc(SavedataManager_089484e4 *self)
{
    DeleteRef &holder = self->request;
    Pending_08946fdc *pending = static_cast<Holder_08946fdc *>(holder.object)->pending;
    if (pending->callback) {
        DeleteRef ref(pending);
        pending->callback(&ref, pending->argument);
    }
    holder.clear();
    self->state = self->failed ? 6 : 0;
    FUN_089eb6a8(FUN_089ecaa8());
}
