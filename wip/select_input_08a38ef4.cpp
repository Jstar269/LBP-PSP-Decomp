/* LBPMATCH module=EBOOT.BIN start=0x08a38ef4 end=0x08a38fa4 symbol=FUN_08a38ef4 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Object;
struct Desc { char pad_00[20]; float width; };
struct InputPart {
    void *vtable;
    char pad_04[396];
    Object *shape;
    char pad_194[20];
    float half_x, half_y;
    char pad_1b0[4];
    float width;
};

extern "C" {
extern int DAT_08bc46f8[];
void FUN_08a994b0(InputPart *part, int unk, Desc *desc);
void FUN_08a55210(InputPart *part, float *width);
void FUN_08a38e7c(Object *shape, V4 from, V4 to, int a, int b, unsigned char c, float width, float margin);
void *_Znwj(unsigned size);

void FUN_08a38ef4(InputPart *part, int unk, Desc *desc)
{
    FUN_08a994b0(part, unk, desc);
    part->vtable = DAT_08bc46f8;
    part->width = desc->width;
    V4 size = VFPU(vzero_q)();
    FUN_08a55210(part, &part->width);
    V4 x = scalar(part->half_x);
    V4 y = scalar(part->half_y);
    size = set_x(size, x);
    size = set_y(size, y);
    Object *shape = (Object *)_Znwj(224);
    FUN_08a38e7c(shape, size, size, 0, 0, 0, part->width, 0.1f);
    part->shape = shape;
}
}
// Near miss: 2 words differ in place.
// half_y is loaded two instructions earlier in retail (into C010), half_x last. When y comes first here, the zero register changes hands instead.
// near miss from lane ad1229-v08 (unreviewed)
