/* LBPMATCH module=EBOOT.BIN start=0x08999d48 end=0x08999e68 symbol=FUN_08999d48 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"

struct Page_08999d48 {
    char unk_00[28];
    int service;
    int previous;
};
struct Mode_08999d48 {
    int unk_00;
    unsigned char active;
};
struct Player_08999d48 {
    char unk_00[12];
    int entry;
    char unk_10[1120];
    bool unk_470, unk_471;
};
struct Shown_08999d48 {
    SlotResource **resource;
    ResourceSlot get() const { return resource ? ResourceSlot(*resource) : ResourceSlot(); }
};
extern Mode_08999d48 *DAT_08be8480;
extern Player_08999d48 *DAT_08be8510;
extern Shown_08999d48 *DAT_08bf5e44;
extern void *DAT_08bf0380;
extern "C" {
    void FUN_08974360(Page_08999d48 *);
    void FUN_0880b148(Player_08999d48 *, bool);
    void FUN_08814734(int, int, int);
    void FUN_089e15dc(void *, const ResourceSlot &, int);
    void FUN_08a22038();
}
inline bool is_active() { return DAT_08be8480 != 0 && DAT_08be8480->active; }

extern "C" void FUN_08999d48(Page_08999d48 *self)
{
    FUN_08974360(self);
    if (is_active()) {
        Player_08999d48 *player = DAT_08be8510;
        player->unk_470 = false;
        player->unk_471 = false;
        FUN_0880b148(player, false);
    }
    FUN_08814734(is_active() ? DAT_08be8510->entry : self->previous, 0, 1);
    if (DAT_08bf5e44) {
        ResourceSlot shown(DAT_08bf5e44->get());
        FUN_089e15dc(DAT_08bf0380, shown, self->service);
        FUN_08a22038();
    }
}
// near miss: 1 word: the last branch. Retail: `beqz a0; lw ra` (release of the resource reference at the end); this source: `beqzl a0`.
// Ruled out: early returns, scopes, the reference built by a function that returns it.
// near miss from lane ad1227-m17 (unreviewed)
