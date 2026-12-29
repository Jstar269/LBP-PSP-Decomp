/* LBPMATCH module=EBOOT.BIN start=0x08a5f124 end=0x08a5f18c symbol=_ZN12ScaledObjectC1EiPK9SceneInitbi lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (3 words differ); names and types await human review. */
#include "lbp/scene_object_08a3b308.h"

/* The columns, and all() for the whole: this cast is what gives retail's address register for the last three columns. */
struct Columns_08a5f124 {
    V4 x, y, z, w;
    M4 &all() { return *reinterpret_cast<M4 *>(&x); }
};
struct ScaledObject : SceneObject {
    ScaledObject(int a, const SceneInit *init, bool c, int d);
    virtual void v0();

    int unk_188;             /* +392 */
    int unk_18c;
    Columns_08a5f124 unk_190;/* +400 */
    int unk_1d0;             /* +464 */
    int unk_1d4;
    char pad_1d8[8];
    V4 scale;                /* +480 */
    char pad_1f0[64];
    bool changed;            /* +560 */
};

ScaledObject::ScaledObject(int a, const SceneInit *init, bool c, int d) : SceneObject(a, init, c, d), unk_188(0)
{
    unk_190.all() = VFPU(vmidt_q)();
    unk_1d0 = 0;
    unk_1d4 = 0;
    scale = VFPU(vone_t)();
    changed = true;
}
// Only `vone.t` stands two instructions too early. The cast in all() is needed: with the matrix as a union member or an M4 the last three columns are stored through s0 (19 words). 216 combinations of member types and all orders of the statements tried.
// near miss from lane ad1229-v04 (unreviewed)
