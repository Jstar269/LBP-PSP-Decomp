/* LBPMATCH module=EBOOT.BIN start=0x088c8c94 end=0x088c8e1c symbol=FUN_088c8c94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_list_088adf30.h"
#include "lbp/resource_slot.h"

struct Owner_088c8c94 {
    char unk_00[56];
    GameList<ResourceSlot> lists[2];
};
extern const char *const *DAT_08bdb2b8[];

/* Loads the named resources of both tables. */
extern "C" void FUN_088c8c94(Owner_088c8c94 *self)
{
    for (int i = 0; i < 2; i++) {
        if (DAT_08bdb2b8[i]) {
            self->lists[i].clear();
            for (int n = 0; DAT_08bdb2b8[i][n]; n++)
                self->lists[i].push_back(ResourceSlot(FUN_08aaab30(DAT_08be84a8, DAT_08bdb2b8[i][n])));
        }
    }
}
