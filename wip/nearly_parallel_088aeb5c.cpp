/* LBPMATCH module=EBOOT.BIN start=0x088aeb5c end=0x088aec18 symbol=FUN_088aeb5c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool bss=0x08bee430 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

extern "C" float FUN_08b84388(float x);
static inline float magnitude(const float &f) { return __builtin_fabsf(f); }
static inline bool at_most(const float &a, const float &b) { return a <= b; }

extern "C" bool FUN_088aeb5c(V4 a, V4 b)
{
    static float limit = FUN_08b84388(0.000174532935f);
    bool parallel = true;
    V4 along = VFPU(vdot_p)(a, b);
    V4 across = move_z(VFPU(vcrsp_t)(a, b));
    if (!at_most(magnitude(value(across)), magnitude(value(along)) * limit))
        parallel = 0;
    return parallel;
}
// Near miss: 15 words differ in place.
// Retail sets the result to 1 first and loads the limit after the two absolute values; here the limit is loaded first.
// near miss from lane ad1229-v08 (unreviewed)
