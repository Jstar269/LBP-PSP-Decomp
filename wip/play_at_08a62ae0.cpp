/* LBPMATCH module=EBOOT.BIN start=0x08a62ae0 end=0x08a62ba4 symbol=FUN_08a62ae0 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/thing_08a32d3c.h"
#include "lbp/audio_08a62ae0.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

extern "C" {
void FUN_08a34d40(Thing_08a32d3c *);

void FUN_08a62ae0(Thing_08a32d3c *o)
{
    FUN_08a34d40(o);
    V4 p = o->unk_50[3];
    Audio_08a62ae0 *audio = FUN_08914a7c();
    float y = value(lane_y(p));
    float z = value(lane_z(p));
    int volume = FUN_089156b8(audio, value(p), y, z);
    audio = FUN_08914a7c();
    int pan = FUN_08913e8c(audio, value(p));
    audio = FUN_08914a7c();
    FUN_08913dd8(audio, 1, FUN_08914e94(FUN_08914a7c(), DAT_08bef3f8), 3, 0, 0, volume, pan);
}
}
// near miss: 46 words differ. The scalar read back from the vector is kept in f20 over the call; retail reads it again from the vector each time.
// Tried only with -O2 at the end; separate value() calls in the source are merged by the compiler.
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 46 words differed in the lane
