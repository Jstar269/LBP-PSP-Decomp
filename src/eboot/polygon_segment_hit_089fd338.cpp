/* LBPMATCH module=EBOOT.BIN start=0x089fd338 end=0x089fd564 symbol=FUN_089fd338 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v24, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 copy_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %w2" : "=v"(r) : "0"(v), "v"(s)); return r; }

#include "lbp/polygon_shape_089fc934.h"

struct HitPolygon_089fd338 : PolygonShape {
    virtual void slot12();
    virtual bool contains(V4 point);
};

extern "C" bool FUN_08a02060(V4 *hit, V4 start, V4 end, V4 a, V4 b);

extern "C" bool FUN_089fd338(HitPolygon_089fd338 *polygon, V4 *hit, V4 *normal, V4 start, V4 end)
{
    struct Edge_089fd338 {
        V4 end, start;
        Edge_089fd338() : end(VFPU(vzero_q)()), start(VFPU(vzero_q)()) {}
    } nearest;
    polygon->update_points();
    if (polygon->contains(point2(start))) {
        *hit = start;
        *normal = VFPU(vzero_q)();
        return true;
    }
    float best = 3.40282347e+38f;
    bool found = false;
    for (unsigned i = 0; i < polygon->count; ++i) {
        V4 p = polygon->points[i].v;
        V4 q = polygon->points[(i + 1) % polygon->count].v;
        V4 candidate;
        if (FUN_08a02060(&candidate, start, end, p, q)) {
            V4 offset = candidate - start;
            float distance = value(VFPU(vdot_t)(offset, offset));
            if (distance < best) {
                best = distance;
                *hit = candidate;
                nearest.start = p;
                nearest.end = q;
                found = true;
            }
        }
    }
    if (found) {
        V4 edge = nearest.end - nearest.start;
        V4 n = VFPU(vcrsp_t)(edge, VFPU(unit0_z)());
        *normal = n;
        V4 scale = VFPU(vrsq_s)(VFPU(vdot_t)(n, n));
        *normal = copy_w(VFPU(vscl_t)(n, scale), n);
        return true;
    }
    return false;
}
