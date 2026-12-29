/* LBPMATCH module=EBOOT.BIN start=0x08a99ad8 end=0x08a99b80 symbol=FUN_08a99ad8 lang=c++ asm=vfpu cc=gcc404u-O2  */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Entity { char pad_00[128]; V4 position; };
struct HeightOp {
    char pad_00[400];
    void *input;
    char pad_194[4];
    float unk_198;
    int key_a, key_b;
    char pad_1a4[12];
    float result;
};

extern "C" {
void *FUN_08a50fbc(void);
Entity *FUN_08a52b38(void *world, int key);
int FUN_089ecf50(float x);
float FUN_089ece58(int i);

void FUN_08a99ad8(HeightOp *op)
{
    if (!op->input)
        return;
    int key_a = op->key_a, key_b = op->key_b;
    Entity *a = FUN_08a52b38(FUN_08a50fbc(), key_a);
    Entity *b = FUN_08a52b38(FUN_08a50fbc(), key_b);
    V4 height_b = lane_z(b->position);
    V4 height_a = lane_z(a->position);
    float lower = (cmp_gt(height_a, height_b) & 32) ? value(height_b) : value(height_a);
    float f = FUN_089ece58(FUN_089ecf50(lower));
    op->result = f;
    op->unk_198 = f;
}
}
// Near miss: 1 words differ in place.
// Only the branch before the second mfv differs: retail has `beqz` and runs mfv in the slot in both cases, ours is `beqzl`.
// Our build treats the lane read as an operation that may trap; with -fno-trapping-math the branch is right but other registers move.
// near miss from lane ad1229-v08 (unreviewed)
