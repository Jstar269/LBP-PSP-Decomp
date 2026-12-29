/* LBPMATCH module=EBOOT.BIN start=0x08a3b364 end=0x08a3b458 symbol=FUN_08a3b364 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/camera_08a3b364.h"

extern "C" {
void FUN_08a3535c(Camera *, void *, int);
void FUN_08a3a820(M4 *, const Camera *, float fieldOfView, float aspect, float nearPlane, float farPlane);
void FUN_08a3b088(Camera *);
extern const char DAT_08bc4978[];
}

extern "C" void FUN_08a3b364(Camera *self, void *owner, CameraTarget *target)
{
    FUN_08a3535c(self, owner, 8);
    self->vt = DAT_08bc4978;
    self->target = target;
    self->unk_a0 = VFPU(vzero_q)();
    self->unk_1b0 = scalar(2.0f);
    self->unk_1c0 = scalar(4.0f);
    self->fieldOfView = 45.0f;
    self->nearPlane = 0.5f;
    self->farPlane = 160.0f;
    self->starting = true;
    FUN_089ecaa8();
    M4 projection;
    FUN_08a3a820(&projection, self, self->fieldOfView, FUN_089ecaa8()->aspect, self->nearPlane, self->farPlane);
    self->projection = projection;
    FUN_08a3b088(self);
    self->starting = false;
}
//
// The same instructions in another order: in retail the sv.q of the last matrix row follows its lv.q directly; ours stores after the group. Other registers follow from it.
// near miss from lane ad1229-v12 (unreviewed)
