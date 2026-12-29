/* LBPMATCH module=EBOOT.BIN start=0x08a88d58 end=0x08a88e7c symbol=FUN_08a88d58 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" char DAT_08bc3490[];
struct Size_08a88d58 {
    float width, height;
};
struct Info_08a88d58 {
    char unk_00[20];
    Size_08a88d58 size;
};
struct Shape_08a88d58 {
    void *vtable;
    char unk_04[8];
    int kind;
    char unk_10[84];
    unsigned flags;
    char unk_68[80];
    float width;
    float unk_bc;
    float height;
    char unk_c4[12];
    void init(int k, float w, float h) { vtable = DAT_08bc3490; kind = k; width = w; height = h; }
};
struct Zone_08a88d58 {
    void *vtable;
    char unk_04[396];
    Shape_08a88d58 *shape;
    char unk_194[20];
    float x, y;
    int unk_1b0;
    Size_08a88d58 size;
    unsigned char unk_1bc;
    int unk_1c0;
    short unk_1c4;
    int unk_1c8, unk_1cc, unk_1d0;
    unsigned char unk_1d4;
};

extern "C" {
extern char DAT_08bc9200[], DAT_08bc3490[];
Shape_08a88d58 *FUN_08a9e838(unsigned);
void FUN_08a994b0(Zone_08a88d58 *, void *, const Info_08a88d58 *);
void FUN_08a552a4(Zone_08a88d58 *, Size_08a88d58 *);
void FUN_08a38d50(Shape_08a88d58 *, V4, V4, float, int, int, unsigned char);
}

static inline V4 setPoint(V4 p, float x, float y)
{
    V4 vx = VFPU(vzero_s)();
    V4 vy = VFPU(vzero_s)();
    vy = VFPU(set)(vy, y, 0);
    vx = VFPU(set)(vx, x, 0);
    p = set_x(p, vx);
    return set_y(p, vy);
}

extern "C" void FUN_08a88d58(Zone_08a88d58 *self, void *owner, const Info_08a88d58 *info)
{
    FUN_08a994b0(self, owner, info);
    self->vtable = DAT_08bc9200;
    self->size = info->size;
    V4 p = VFPU(vzero_q)();
    self->unk_1d4 = 0;
    FUN_08a552a4(self, &self->size);
    p = setPoint(p, self->x, self->y);
    {
        Shape_08a88d58 *shape = FUN_08a9e838(sizeof(Shape_08a88d58));
        float height = self->size.height;
        float width = self->size.width;
        FUN_08a38d50(shape, p, p, 0.1f, 0, 0, 0);
        shape->vtable = DAT_08bc3490;
        shape->kind = 5;
        shape->width = width;
        shape->height = height;
        if (height > 0.0f)
            shape->flags |= 8;
        self->shape = shape;
    }
    self->unk_1bc = 0;
    self->unk_1c0 = 0;
    self->unk_1c4 = 0;
    self->unk_1c8 = 500;
    self->unk_1cc = 7680;
    self->unk_1d0 = 7680;
}
// Differs: y is loaded before x and the vtable is stored before kind in retail.
// Tried: 4 forms of the point, 15 store orders.
// near miss from lane ad1229-v14 (unreviewed)
