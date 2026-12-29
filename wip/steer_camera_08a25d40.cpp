/* LBPMATCH module=EBOOT.BIN start=0x08a25d40 end=0x08a25dec symbol=FUN_08a25d40 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). vmmov.q, which no VFPU(name) covers, is written the same way. */
#include "lbp/vfpu.h"

struct Tracker;
extern "C" {
extern Tracker *DAT_08bdc188;
extern M4 DAT_08bf6100;
extern V4 DAT_08bf5f50, DAT_08bf5fb0;
void FUN_0895a718(Tracker *tracker, const M4 *m);
void FUN_08a979bc(M4 *m);
void FUN_08adc0c0(V4 *to, V4 *from);
void FUN_08adc088(V4 *to, const M4 *m);
}
static inline M4 transposed(M4 m) { M4 r; __asm__("vmmov.q %M0, %E1" : "=&v"(r) : "v"(m)); return r; }

static inline void keep(M4 *to, const M4 *from) { *to = *from; }
static inline M4 *copied(M4 *to, M4 *from) { *to = *from; return from; }

extern "C" void FUN_08a25d40(M4 *m)
{
    M4 now = *m;
    DAT_08bf6100 = now;
    FUN_0895a718(DAT_08bdc188, m);
    FUN_08a979bc(m);
    M4 inverse = transposed(*m);
    FUN_08adc0c0(&DAT_08bf5f50, &DAT_08bf5fb0);
    FUN_08adc088(&DAT_08bf5f50, &inverse);
}
// Near miss: 5 words differ in place.
// `move a1,s0` stands after the first matrix load in retail and before it here, so that load reads through s0 there and through a0 here.
// The transposed copy is right: operand codes %M (matrix) and %E (transposed) work in an asm template.
// near miss from lane ad1229-v08 (unreviewed)
