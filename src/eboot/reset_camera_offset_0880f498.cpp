/* LBPMATCH module=EBOOT.BIN start=0x0880f498 end=0x0880f4dc symbol=FUN_0880f498 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/camera_0880f498.h"

struct Owner_0880f498 {
    char pad_00[1120];
    bool unk_460;
    float unk_464;
};
extern const float DAT_08bc6830;

extern "C" void FUN_0880f498(Owner_0880f498 *owner)
{
    Camera *camera = DAT_08bf6c5c;
    if (camera && camera->mode == 2) {
        camera->unk_228 = DAT_08bc6830;
        camera->offset = VFPU(vzero_q)();
        owner->unk_460 = 0;
        owner->unk_464 = 1.0f;
    }
}
// The flag is bool: with char its store comes after the store of the float.
