/* LBPMATCH module=EBOOT.BIN start=0x08962ca0 end=0x08962ddc symbol=FUN_08962ca0 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_w(V4 v) { V4 r; __asm__("vmov.s %x0, %w1" : "=v"(r) : "v"(v)); return r; }
#include "lbp/vfpu_words_08a095dc.h"

struct Tinted_08962ca0 {
    char pad_00[104];
    unsigned colour;
};

static inline unsigned toByte(V4 lane)
{
    FloatWord bits;
    bits.number = value(lane);
    return (unsigned)bits.number;
}

extern "C" void FUN_08962ca0(Tinted_08962ca0 *item, V4 colour)
{
    V4 bytes = VFPU(vscl_q)(colour, scalar(255.0f));
    FloatWord part;
    part.number = value(bytes);
    unsigned packed = (unsigned)part.number;
    part.number = value(lane_y(bytes));
    packed |= (unsigned)part.number << 8;
    part.number = value(lane_z(bytes));
    packed |= (unsigned)part.number << 16;
    part.number = value(lane_w(bytes));
    packed |= (unsigned)part.number << 24;
    item->colour = packed;
}
// differs: retail keeps each lane in a GPR and moves it twice (mtc1 for the comparison, mtc1 for the conversion).
// ruled out: one conversion function, one reused float, one reused union of float and integer, four locals.
// near miss from lane ad1229-v15 (unreviewed)
