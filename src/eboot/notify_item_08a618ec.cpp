/* LBPMATCH module=EBOOT.BIN start=0x08a618ec end=0x08a619dc symbol=FUN_08a618ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"
#include "lbp/phys_world_08a12b64.h"

struct Messages_08be8510;
extern "C" {
    extern Messages_08be8510 *DAT_08be8510;
    PhysWorld_08a12b64 *FUN_08a10f1c();
    void FUN_0880b9e0(Messages_08be8510 *messages, void *item, bool selected);
}

static inline GameWorld *runningGame()
{
    FUN_08a50fbc();
    return DAT_08bf7304;
}

static inline bool isRunning(const SceneObject *object)
{
    GameWorld *running = runningGame();
    return object->unk_04 == running->unk_04 && running->unk_6b1;
}

extern "C" void FUN_08a618ec(void *item, SceneObject *object)
{
    if (DAT_08be8480 && DAT_08be8480->unk_04) {
        Messages_08be8510 *messages = DAT_08be8510;
        bool selected = object && object == FUN_08a10f1c()->unk_2068;
        if (FUN_08a50fbc() && runningGame() && isRunning(object))
            return;
        FUN_0880b9e0(messages, item, selected);
    }
}
