/* LBPMATCH module=EBOOT.BIN start=0x08a5088c end=0x08a50984 symbol=_ZN16Emitter_08a5088cD0Ev lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_list_08a5088c.h"
#include "lbp/scene_object_08a31c54.h"

struct Slot_08a5088c {
    char unk_00[88];
};
struct Emitter_08a5088c : PA_08a6ae78 {
    virtual void v2();
    virtual ~Emitter_08a5088c();
    char unk_24c[168];
    int template_id;
    char unk_2f8[20];
    GameList_08a5088c<int> list_30c;
    int target_id;
    SceneObject *target;
    char unk_31c[68];
    GameList_08a5088c<Slot_08a5088c> slots;
    char unk_368[8];
    Text text;

    bool holds_target() const
    {
        if (target_id == -1) {
            if (target != 0 && target->unk_04 != -1)
                return false;
        } else if (target == 0 || target->unk_04 != target_id)
            return false;
        return true;
    }
};

extern "C" void FUN_08a537dc(Global_08a50fbc *world, int id);
extern "C" void FUN_08a5037c(Emitter_08a5088c *self);

Emitter_08a5088c::~Emitter_08a5088c()
{
    if (holds_target())
        FUN_08a5037c(this);
    FUN_08a537dc(FUN_08a50fbc(), template_id);
}
