/* LBPMATCH module=EBOOT.BIN start=0x08a1d6d0 end=0x08a1d7d0 symbol=FUN_08a1d6d0 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Bones_08a1d6d0 {
    char unk_00[20];
    const M4 *bind;
    int count;
};

struct Pose_08a1d6d0 {
    char unk_00[28];
    const M4 *matrices;
};

struct Skin_08a1d6d0 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual Bones_08a1d6d0 *slot3();
    char unk_04[8];
    M4 *matrices;
};

extern "C" void FUN_0880c694(M4 *, const M4 *);

extern "C" void FUN_08a1d6d0(Skin_08a1d6d0 *self, const Pose_08a1d6d0 *pose)
{
    Bones_08a1d6d0 *bones = self->slot3();
    const M4 *source = pose->matrices;
    const M4 *bind = bones->bind;
    for (int i = 0; i < bones->count; ++i, ++source, ++bind) {
        M4 affine;
        M4 *out = &self->matrices[i];
        FUN_0880c694(&affine, source);
        *out = VFPU(vmmul_q)(*bind, affine);
    }
}
//
// 62 of 64 words. vmmul follows the last lv.q directly in retail; ours moves integer instructions between them, and the registers differ from there.
// near miss from lane ad1229-v12 (unreviewed)
