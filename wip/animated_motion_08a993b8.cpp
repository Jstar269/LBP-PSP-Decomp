/* LBPMATCH module=EBOOT.BIN start=0x08a993b8 end=0x08a994b0 symbol=FUN_08a993b8 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/matrix_rows_08960058.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Animation_08a993b8;

struct Object_08a993b8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(const M4 *, int);
    char unk_04[584];
    Animation_08a993b8 *animation;
    char unk_250[8];
    bool rooted;
    char unk_259[7];
    M4 base;
};

extern "C" {
void FUN_08a72930(float, Object_08a993b8 *);
int FUN_08a2f27c(Animation_08a993b8 *, float);
int FUN_08a2e744(Animation_08a993b8 *, M4 *);
int FUN_08a2e74c(Animation_08a993b8 *);
}

extern "C" void FUN_08a993b8(Object_08a993b8 *self, float step)
{
    FUN_08a72930(step, self);
    Animation_08a993b8 *animation = self->animation;
    if (animation) {
        if (!self->rooted) {
            FUN_08a2f27c(animation, step);
        } else {
            M4 root;
            MatrixRows place;
            FUN_08a2e744(animation, &root);
            place.m = VFPU(vmmul_q)(root, self->base);
            if (!FUN_08a2e74c(self->animation)) {
                self->slot13(&place.m, 1);
       } else {
                V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
                place.rows[3] = set_z(place.rows[3], zero);
                self->slot13(&place.m, 1);
            }
        }
    }
}
//
// 67 words for 62. Retail puts the unrooted arm first with an epilogue of its own and loads the base matrix into E000 and the root into E200; ours shares the epilogue and has the two the other way round.
// near miss from lane ad1229-v12 (unreviewed)
