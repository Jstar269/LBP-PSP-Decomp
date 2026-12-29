/* LBPMATCH module=EBOOT.BIN start=0x088112d8 end=0x0881138c symbol=FUN_088112d8 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Trail { V4 a, b; int c; char d; V4 e; };
struct Quad {
    float a, b, c, d;
    void set(float f) { a = f; b = f; c = f; d = f; }
};
struct Frame { union { M4 m; V4 row[4]; }; };
struct Node {
    int links[4];
    Quad uv;
    int unk_20;
    char pad_24[12];
    Frame frame;
    char unk_70, unk_71, unk_72;
    int unk_74, unk_78, unk_7c, unk_80;
    char unk_84;
    char pad_85[11];
    V4 unk_90, unk_a0, unk_b0, unk_c0, unk_d0, unk_e0;
    int unk_f0, unk_f4;
    float scale;
    char visible;
    Trail trail;
};
static inline void set_identity(Frame *f)
{
    Frame t;
    t.m = VFPU(vmidt_q)();
    f->m = t.m;
}

extern "C" {
void FUN_08804bac(Trail *trail);

void FUN_088112d8(Node *n)
{
    n->links[0] = 0;
    n->links[1] = 0;
    n->links[2] = 0;
    n->links[3] = 0;
    n->uv.set(-1.0f);
    n->unk_20 = 0;
    set_identity(&n->frame);
    n->unk_70 = 0;
    n->unk_71 = 0;
    n->unk_72 = 0;
    n->unk_74 = 0;
    n->unk_78 = 0;
    n->unk_7c = 0;
    n->unk_80 = -1;
    n->unk_84 = 0;
    n->unk_90 = VFPU(vzero_q)();
    n->unk_a0 = VFPU(vzero_q)();
    n->unk_b0 = VFPU(vzero_t)();
    n->unk_c0 = VFPU(vzero_t)();
    n->unk_d0 = VFPU(vzero_t)();
    n->unk_e0 = VFPU(vzero_t)();
    n->unk_f0 = 0;
    n->unk_f4 = 0;
    n->scale = 1.6f;
    n->visible = 1;
    FUN_08804bac(&n->trail);
}
}
// Near miss: 44 words differ in place.
// Retail stores the identity row by row through a pointer; here it is one matrix store. Row stores through a union add a 64-byte frame.
// near miss from lane ad1229-v08 (unreviewed)
