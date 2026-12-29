/* LBPMATCH module=EBOOT.BIN start=0x08a45be0 end=0x08a45ca8 symbol=FUN_08a45be0 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

struct Motor_08a45be0 {
    char unk_00[104];
    float unk_68;
};

struct Turn_08a45be0 {
    char unk_00[12];
    SceneObject *object;
    char unk_10[104];
    Motor_08a45be0 *motor;
    char unk_7c[4];
    int unk_80;
    V4 unk_90;
    V4 unk_a0;
};

extern "C" {
float FUN_08b84670(float y, float x);

void FUN_08a45be0(Turn_08a45be0 *o)
{
    V4 a = o->unk_90;
    float turn = FUN_08b84670(value(lane_y(a)), value(a));
    V4 b = o->unk_a0;
    turn -= FUN_08b84670(value(lane_y(b)), value(b));
    if (o->unk_80 > 0 && value(VFPU(vdot_p)(o->unk_90, o->unk_90)) > 0.0f) {
        Motor_08a45be0 *motor = o->motor;
        motor->unk_68 = -o->object->v37()->angle - turn;
    }
}
}
