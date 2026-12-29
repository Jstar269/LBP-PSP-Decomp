/* LBPMATCH module=EBOOT.BIN start=0x08a5d134 end=0x08a5d250 symbol=FUN_08a5d134 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Pose_08a5d134 {
    V4 r[4];
    Pose_08a5d134();
    Pose_08a5d134(const Pose_08a5d134 &);
};
struct Camera_08a5d134 {
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20();
    virtual Pose_08a5d134 pose();
};
struct Follower_08a5d134 {
    char unk_00[496];
    V4 target;
    unsigned char unk_200;
    float yaw;
    unsigned char unk_208, unk_209;
    char unk_20a[18];
    float amount;
    char unk_220[144];
    V4 home;
};

extern "C" {
extern Camera_08a5d134 *DAT_08bf6f6c;
void FUN_08adaf8c(const Pose_08a5d134 *, float *, float *, float *);
void FUN_08a5b678(Follower_08a5d134 *);

void FUN_08a5d134(Follower_08a5d134 *self)
{
    if (!self->unk_208 || !self->unk_209 || !self->unk_200)
        return;
    Pose_08a5d134 pose = DAT_08bf6f6c->pose();
    float pitch, yaw;
    float amount = self->amount;
    FUN_08adaf8c(&pose, &pitch, &pitch, &yaw);
    V4 up = pose.r[1];
    float turned = amount * yaw + 0.0f;
    V4 lift = scalar(0.3f);
    self->yaw = turned;
    up = VFPU(vscl_q)(up, VFPU(vrsq_s)(VFPU(vdot_q)(up, up)));
    up = VFPU(vscl_q)(up, lift);
    V4 home = self->home;
    V4 p = DAT_08bf6f6c->pose().r[3];
    p = VFPU(vadd_t)(p, up);
    p = VFPU(vsub_t)(p, home);
    p = VFPU(vscl_q)(p, scalar(amount));
    p = VFPU(vadd_t)(p, home);
    self->target = p;
    FUN_08a5b678(self);
}
}
// Differs: schedule before the second pose() call; retail loads 0.3f before the vtable, so the slot is in a2.
// Tried: 8 places of the constant, amount before the call (that form is kept).
// near miss from lane ad1229-v14 (unreviewed)
