/* LBPMATCH module=EBOOT.BIN start=0x08a1b7ac end=0x08a1b7dc symbol=FUN_08a1b7ac lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/record_table_08bf5cac.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

extern "C" {
void FUN_08a1b7ac(int i, V4 v)
{
    Record_08bf5cac *p = &DAT_08bf5cac[i];
    p->unk_28[0] = value(v);
    p->unk_28[1] = value(lane_y(v));
    p->unk_28[2] = value(lane_z(v));
}
}
// Stores the lanes x, y and z of a vector in the floats at +40 of record i.
