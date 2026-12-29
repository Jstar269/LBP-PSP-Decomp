/* LBPMATCH module=EBOOT.BIN start=0x0890bee8 end=0x0890c010 symbol=FUN_0890bee8 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Skeleton_0890bee8 {
    char unk_00[48];
    M4 root;
};
struct Pose_0890bee8 {
    char unk_00[64];
    Skeleton_0890bee8 *skeleton;
};
struct Rig_0890bee8 {
    virtual void v0(), v1();
    virtual void aim(V4, V4 *, V4 *);
    char unk_04[200];
    Pose_0890bee8 *pose;
};
struct Target_0890bee8 {
    char unk_00[16];
    V4 pos;
};
struct Holder_0890bee8 {
    char unk_00[484];
    Rig_0890bee8 *rig;
    char unk_1e8[56];
    Target_0890bee8 *target;
};
struct Player_0890bee8 {
    char unk_00[128];
    V4 pos;
};

extern "C" {
extern Player_0890bee8 *DAT_08bf7304;
void FUN_08a50fbc();
void FUN_088faddc(Holder_0890bee8 *, V4 *, unsigned char);
void FUN_08adab78(M4 *, const M4 *);
V4 FUN_0890abcc(const V4 *);

void FUN_0890bee8(Holder_0890bee8 *self)
{
    FUN_08a50fbc();
    V4 zero = VFPU(vzero_q)();
    V4 at, way;
    Player_0890bee8 *player = DAT_08bf7304;
    Rig_0890bee8 *rig = self->rig;
    at = zero;
    way = zero;
    rig->aim(point2(player->pos), &at, &way);
    if (value(VFPU(vdot_p)(way, way)) == 0.0f)
        return;
    V4 hand = zero;
    FUN_088faddc(self, &hand, 1);
    V4 gap = point2(sub2(point2(hand), at));
    if (9.99999975e-05f <= value(VFPU(vdot_p)(gap, gap))) {
        M4 inverse;
        FUN_08adab78(&inverse, &self->rig->pose->skeleton->root);
        V4 p = at;
        V4 h = FUN_0890abcc(&p);
        self->target->pos = point2(VFPU(vhtfm4_q)(inverse, h));
    }
}
}
// Differs: schedule; retail does vzero.q C400 after the first call, both zero stores before the call and loads 1e-4 early.
// near miss from lane ad1229-v14 (unreviewed)
