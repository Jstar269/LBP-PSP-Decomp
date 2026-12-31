/* LBPMATCH module=EBOOT.BIN start=0x0880a464 end=0x0880a740 symbol=FUN_0880a464 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v29, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/game_selection_08819a40.h"

extern "C" {
void FUN_08814734(HeldResource *, bool, bool);
void FUN_0880610c(KeyTree_08819a40 *);
void FUN_08805edc(KeyTree_08819a40 *);
extern const char *DAT_08bdc1dc, *DAT_08bdc400;
}

static inline ResourceSlot loadModel(const char *path)
{
    return ResourceSlot(FUN_08aaab30(DAT_08be84a8, path));
}

extern "C" void FUN_0880a464(GameSelection *selection, int kind)
{
    FUN_08814734(selection->holder, true, true);
    selection->state = 5;
    selection->unk_1b0 = 2;
    selection->unk_19c = 0;
    selection->unk_30.clear();
    FUN_0880610c(&selection->first);
    FUN_08805edc(&selection->second);
    selection->previousKind = kind;
    selection->kind = kind;
    selection->unk_26c = 0;
    selection->unk_26d = 1;
    selection->unk_2a4 = 0;
    switch (kind) {
    case 13:
        assignResource(&selection->model.ptr, loadModel("meshes/gadgets/emitter/emitter.model").ptr);
        break;
    case 11:
        assignResource(&selection->model.ptr, loadModel("meshes/gadgets/enemy_kit/brain/navigation_node.model").ptr);
        break;
    case 9:
        assignResource(&selection->model.ptr, loadModel(DAT_08bdc1dc).ptr);
        break;
    case 28:
        assignResource(&selection->model.ptr, loadModel(DAT_08bdc400).ptr);
        break;
    case 45:
        assignResource(&selection->model.ptr, loadModel("meshes/gadgets/switches/proximity_switch/proximityswitchsensorcharacter.model").ptr);
        selection->unk_1b0 = 8;
        break;
    case 19:
        assignResource(&selection->model.ptr, loadModel("meshes/gadgets/switches/grab_switch/grab_switch.model").ptr);
        selection->unk_1b0 = 8;
        break;
    case 30:
        assignResource(&selection->model.ptr, loadModel("meshes/gadgets/switches/proximity_switch/proximity_switch_sensor.model").ptr);
        selection->unk_1b0 = 8;
        break;
    case 29:
        assignResource(&selection->model.ptr, loadModel("meshes/gadgets/switches/proximity_switch/proximity_switch_key.model").ptr);
        selection->unk_1b0 = 8;
        break;
    case 51:
        assignResource(&selection->model.ptr, loadModel("meshes/gadgets/switches/sticker_switch/sticker_switch.model").ptr);
        break;
    }
    selection->transform = VFPU(vmidt_q)();
    selection->unk_1e4 = 3;
}
