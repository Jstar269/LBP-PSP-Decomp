#ifndef LBP_JOINT_08A0BF88_H
#define LBP_JOINT_08A0BF88_H
/* Two kinds of joints between two bodies, named after their virtual tables. */
#include "lbp/joint_08a0adf8.h"

extern "C" const JointOps DAT_08bc3148, DAT_08bc30b0;

/* Copies a vector through references; with a plain assignment the compiler gathers the loads before the stores. */
VFPU_INLINE void assign(V4 &to, const V4 &from) { to = from; }

struct Joint_08bc3148 : Joint {
    V4 unk_70;
    float unk_80, unk_84, unk_88, unk_8c, unk_90, unk_94, unk_98, unk_9c, unk_a0;
    int unk_a4, unk_a8;
    float unk_ac, unk_b0;
    unsigned unk_b4_0 : 1;
    unsigned unk_b4_1 : 1;
    unsigned unk_b4_2 : 1;

    Joint_08bc3148()
    {
        ops = &DAT_08bc3148;
        unk_80 = 0.0f;
        unk_84 = 0.0f;
    }

    void copy(const Joint_08bc3148 &o)
    {
        FUN_08a09e6c(this, &o);
        assign(unk_70, o.unk_70);
        unk_80 = o.unk_80;
        unk_84 = o.unk_84;
        unk_88 = o.unk_88;
        unk_90 = o.unk_90;
        unk_94 = o.unk_94;
        unk_98 = o.unk_98;
        unk_9c = o.unk_9c;
        unk_a0 = o.unk_a0;
        unk_a4 = o.unk_a4;
        unk_a8 = o.unk_a8;
        unk_ac = o.unk_ac;
        unk_b4_0 = o.unk_b4_0;
        unk_b4_1 = o.unk_b4_1;
        unk_b4_2 = o.unk_b4_2;
        unk_8c = o.unk_8c;
        unk_b0 = o.unk_b0;
    }
};

struct Joint_08bc30b0 : Joint_08bc3148 {
    float unk_b8;
    V4 unk_c0, unk_d0;
    float unk_e0, unk_e4, unk_e8, unk_ec, unk_f0, unk_f4;

    Joint_08bc30b0() { ops = &DAT_08bc30b0; }

    void set(const V4 &c0, const V4 &d0, float b8)
    {
        assign(unk_c0, c0);
        assign(unk_d0, d0);
        unk_b8 = b8;
    }
    void copy(const Joint_08bc30b0 &o)
    {
        Joint_08bc3148::copy(o);
        set(o.unk_c0, o.unk_d0, o.unk_b8);
        unk_e0 = o.unk_e0;
        unk_e4 = o.unk_e4;
        unk_e8 = o.unk_e8;
        unk_ec = o.unk_ec;
        unk_f0 = o.unk_f0;
        unk_f4 = o.unk_f4;
    }
};
#endif
