/* LBPMATCH module=EBOOT.BIN start=0x08a1bb5c end=0x08a1bbd4 symbol=FUN_08a1bb5c lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Light_08a1bb5c {
    int unk_00;
    unsigned color;
    int unk_08;
    int unk_0c, unk_10;
    float unk_14[3];
    float direction[3];
    char pad_2c[20];
    int on;
};
struct Lights_08a1bb5c {
    int unk_00;
    unsigned ambient;
    Light_08a1bb5c light[4];
};
/* A vector whose fourth lane stays 0 or is not used. */
static VFPU_INLINE V4 vector3(float x, float y, float z)
{
    V4 v = scalar(x);
    v = VFPU(set)(v, y, 1);
    return VFPU(set)(v, z, 2);
}

extern "C" {
extern Lights_08a1bb5c DAT_08bf5cac;
void FUN_08a1b8c4(int i, V4 v);

void FUN_08a1bb5c(void)
{
    V4 v = vector3(0.614497006f, 0.691713989f, 0.379372001f);
    DAT_08bf5cac.ambient = 0xff333333;
    DAT_08bf5cac.light[0].on = 1;
    DAT_08bf5cac.light[0].color = 0xffffffffu;
    DAT_08bf5cac.light[0].unk_0c = 0;
    DAT_08bf5cac.light[0].unk_10 = 0;
    FUN_08a1b8c4(0, v);
    DAT_08bf5cac.light[1].on = 0;
    DAT_08bf5cac.light[2].on = 0;
    DAT_08bf5cac.light[3].on = 0;
}
}
// Differs (7 instructions): the game loads the first two constants with two lui at the start of the function; here the first lv.s comes before the second lui.
// Ruled out: the vector from a helper, lane by lane, and before or after the stores; both profiles (gcc404u-O2 is nearer).
// near miss from lane ad1229-v05 (unreviewed)
