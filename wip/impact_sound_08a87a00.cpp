/* LBPMATCH module=EBOOT.BIN start=0x08a87a00 end=0x08a87b2c symbol=FUN_08a87a00 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
#include "lbp/vfpu_words_08a095dc.h"

struct Impact_08a87a00 {
    char pad_00[488];
    int sound, volume;
};

extern "C" {
extern int DAT_08bef414;
void *FUN_08914a7c();
int FUN_08915604(void *, float x, float y, float z);
int FUN_08913e8c(void *, float x);
int FUN_08914e94(void *, int);
int FUN_08913dd8(void *, int, int sound, int, int, int, int volume, int pan);

void FUN_08a87a00(Impact_08a87a00 *self, float speed, V4 position)
{
    int kind = speed < 0.0f ? 6 : 7;
    float force = __builtin_fabsf(speed);
    if (1.0f < force)
        force = 1.0f;
    void *mixer = FUN_08914a7c();
    float loudness = FUN_08915604(mixer, value(position), value(lane_y(position)), value(lane_z(position)));
    int pan = FUN_08913e8c(FUN_08914a7c(), value(position));
    int sound = FUN_08914e94(FUN_08914a7c(), DAT_08bef414);
    self->volume = (short)(int)(force * loudness);
    self->sound = FUN_08913dd8(FUN_08914a7c(), 1, sound, kind, 0, 0, self->volume, pan);
}
}
// differs: only what follows from the second read of lane x: retail repeats mfv, here the value is kept in $f22 (see 0x08a32f3c). Better with -Os (14) than -O2 (19).
// near miss from lane ad1229-v15 (unreviewed)
