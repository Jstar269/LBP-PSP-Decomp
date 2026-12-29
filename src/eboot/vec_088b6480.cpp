/* LBPMATCH module=EBOOT.BIN start=0x088b6480 end=0x088b64a0 symbol=FUN_088b6480 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the half vector is made by one volatile asm statement. */
/* Original inline VFPU asm: vfim.s, the prefix and vmov.q are one volatile statement of the vector header: only then the register allocator gives the half vector C010. */
#include "lbp/vfpu.h"

struct Box_088b6480 {
    V4 low, high;
};

static inline __attribute__((always_inline)) V4 half() { V4 r; __asm__ volatile("vfim.s %x0, 0.5\n\tvpfxs x,x,x,x\n\tvmov.q %0, %0" : "=v"(r)); return r; }

/* Half the size of a box. */
extern "C" V4 FUN_088b6480(const Box_088b6480 *self)
{
    V4 size = VFPU(vsub_t)(self->high, self->low);
    return VFPU(vscl_t)(size, half());
}
// The one statement is volatile on purpose: with the two separate functions of vfpu.h (vfim_half and splat) 6 words differ, because C000 and C010 are swapped.
