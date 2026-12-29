/* LBPMATCH module=EBOOT.BIN start=0x08a5d250 end=0x08a5d294 symbol=FUN_08a5d250 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Camera_08a5d250 { char pad_00[480]; V4 eye; };
extern "C" void FUN_08a5b678(Camera_08a5d250 *camera);

extern "C" void FUN_08a5d250(Camera_08a5d250 *camera, float x, float y, float z)
{
    V4 sz = scalar(z);
    V4 eye = set_x(camera->eye, scalar(x));
    camera->eye = set_y(eye, scalar(y));
    camera->eye = set_z(camera->eye, sz);
    FUN_08a5b678(camera);
}
// Retail stores the vector twice, after lane y and after lane z; GCC drops our first store (two words short). See 0x08a795ac.
// near miss from lane ad1229-v02 (unreviewed)
