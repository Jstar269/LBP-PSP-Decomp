/* LBPMATCH module=EBOOT.BIN start=0x08a343c0 end=0x08a344e0 symbol=FUN_08a343c0 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: vector stored through a helper with reference parameters (plain assignment: 3 words off); names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/resource_slot.h"

struct Mesh_08a343c0 {
    char unk_00[48];
    V4 lo, hi;
};
struct Part_08a343c0 {
    ResourceSlot mesh;
    V4 offset;
    float scale;
};
struct Group_08a343c0 {
    char unk_00[16];
    V4 lo, hi;
    char unk_30[112];
    Part_08a343c0 parts[1];
};

static inline void assign(V4 &to, const V4 &from) { to = from; }

extern "C" void FUN_08a343c0(Group_08a343c0 *self, int index, const char *key, V4 offset, float scale)
{
    ResourceSlot &slot = self->parts[index].mesh;
    slot = ResourceSlot(FUN_08aaab30(DAT_08be84a8, key));
    Mesh_08a343c0 *mesh = static_cast<Mesh_08a343c0 *>(slot.ptr->payload);
    self->lo = VFPU(vmin_q)(self->lo, mesh->lo);
    self->hi = VFPU(vmax_q)(self->hi, mesh->hi);
    assign(self->parts[index].offset, offset);
    self->parts[index].scale = scale;
}
