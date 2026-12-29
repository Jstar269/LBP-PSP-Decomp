/* LBPMATCH module=EBOOT.BIN start=0x08a33068 end=0x08a33184 symbol=FUN_08a33068 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/resource_slot.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

struct Pose_08a33068 {
    V4 r[4];
    Pose_08a33068();
    Pose_08a33068(const Pose_08a33068 &);
};
struct Clip_08a33068 {
    char unk_00[12];
    void *data;
};
struct Voice_08a33068 {
    char unk_00[8];
    int volume, pan;
    short sample;
};
struct Speaker_08a33068 {
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20();
    virtual Pose_08a33068 pose();
    char unk_04[584];
    int handle;
    int unk_250;
    SlotResource *clip;
    Voice_08a33068 *voice;
    int state;
    char unk_260[12];
    unsigned short sample;
    short unk_26e;
    short priority;
};

extern "C" {
int FUN_08a32d3c(Speaker_08a33068 *);
void *FUN_08914a7c();
int FUN_089156b8(void *, float, float, float);
int FUN_08913e8c(void *, float);
int FUN_08ac9854(void *, int);
int FUN_08ac980c(int);
int FUN_08aca7c4(Voice_08a33068 *);
void FUN_08ac9b48(unsigned, short);

void FUN_08a33068(Speaker_08a33068 *self)
{
    Pose_08a33068 pose = self->pose();
    V4 pos = pose.r[3];
    if (!FUN_08a32d3c(self))
        return;
    void *listener = FUN_08914a7c();
    V4 py = lane_y(pos);
    V4 pz = lane_z(pos);
    int volume = FUN_089156b8(listener, value(pos), value(py), value(pz));
    int pan = FUN_08913e8c(FUN_08914a7c(), value(pos));
    if (self->state)
        return;
    if (FUN_08ac9854(static_cast<Clip_08a33068 *>(self->clip->payload)->data, self->sample))
        return;
    if (FUN_08ac980c(self->handle))
        return;
    self->voice->volume = volume;
    self->voice->sample = self->sample;
    self->voice->pan = pan;
    self->handle = FUN_08aca7c4(self->voice);
    FUN_08ac9b48(self->handle, self->priority);
    self->state = 5;
}
}
// Differs: retail reads S400 twice where this keeps value(pos) in $f20 over the call; the last call loads self->voice again.
// near miss from lane ad1229-v14 (unreviewed)
