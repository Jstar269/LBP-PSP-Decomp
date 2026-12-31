/* LBPMATCH module=EBOOT.BIN start=0x0880a8f8 end=0x0880ab00 symbol=FUN_0880a8f8 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/resource_set_08806184.h"

extern const char *DAT_08bdc480;

extern "C" void FUN_0880a8f8(GameSelection *self, int kind)
{
    FUN_08814734(self->holder, true, true);
    self->state = 5;
    self->unk_19c = 7;
    self->unk_1b0 = 4;
    FUN_08819a40(self);
    self->previousKind = kind;
    self->kind = kind;
    self->unk_26c = false;
    self->unk_26d = true;
    self->unk_2a4 = 0;
    self->unk_2ac = 1;
    self->unk_2b0 = 0;

    switch (kind) {
    case 44:
        self->model = FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/collectible_sphere/collectible_sphere.model");
        break;
    case 21:
        self->model = FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/jetpack/jetpack.model");
        break;
    case 20:
        self->model = FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/explosives/banger/banger.model");
        break;
    case 54:
        self->model = FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/explosives/tnt/tnt.model");
        break;
    case 10:
    case 14:
        self->model = FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/race_kit/spawn_point_start_base.model");
        break;
    case 43:
        self->model = FUN_08aaab30(DAT_08be84a8, DAT_08bdc480);
        break;
    case 40:
        self->model = FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/collectible_sphere/prize_bubble.model");
        break;
    }
    self->transform = VFPU(vmidt_q)();
    self->unk_1e4 = 3;
}
