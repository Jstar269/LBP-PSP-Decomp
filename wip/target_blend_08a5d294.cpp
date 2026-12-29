/* LBPMATCH module=EBOOT.BIN start=0x08a5d294 end=0x08a5d344 symbol=FUN_08a5d294 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Pose { V4 v[2]; };
struct Follow {
    char pad_00[540];
    float hold, delay, rate;
    char pad_228[72];
    Pose *pose;
    char pad_274[76];
    Pose saved;
    char pad_2e0[12];
    int steps;
    float blend;
};

extern "C" void FUN_08a5d294(Follow *f, bool keep)
{
    if (keep) {
        const Pose *pose = f->pose;
        Pose *saved = &f->saved;
        V4 row = pose->v[0];
        f->pose = saved;
        saved->v[0] = row;
        row = pose->v[1];
        saved->v[1] = row;
    }
    if (f->rate == 0.0f) {
        if (f->delay != 0.0f && f->hold == 0.0f) {
            f->delay = 0.0f;
        } else if (f->hold != 0.0f) {
            f->rate = 1.5f - f->delay;
            f->delay = 0.0f;
        }
    }
    f->blend = 0.135f;
    f->steps = 0;
}
// Near miss: 2 words differ in place.
// The second row of the pose is copied through C000 in retail and through C010 here; everything else is equal.
// near miss from lane ad1229-v08 (unreviewed)
