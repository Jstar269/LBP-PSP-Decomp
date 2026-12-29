/* LBPMATCH module=EBOOT.BIN start=0x08a38e7c end=0x08a38ef4 symbol=FUN_08a38e7c lang=c++ cc=gcc404u-Os rodata=0x08bab5fc */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    void *t;
    char pad0[8];
    int i12;
    char pad1[96];
    V4 v112;
    char pad2[64];
    int i192;
    float f196;
    int i200;
    float f204;
    int i208;
};

extern "C" {
extern char DAT_08bca138[];
void FUN_08a38d50(Object *, int, int, int, V4, V4, float);

void FUN_08a38e7c(Object *o, int a, int b, unsigned char c, V4 v, V4 w, float f, float g)
{
    FUN_08a38d50(o, a, b, c, v, w, g);
    o->i192 = 0;
    o->f196 = f;
    o->i200 = 0;
    o->f204 = 0.15f;
    o->i208 |= 1;
    o->v112 = VFPU(vzero_q)();
    o->t = DAT_08bca138;
    o->i12 = 3;
}
}
// The vectors v and w are only passed on, through 0x08a38d50 to 0x08a0ae2c, which stores them.
