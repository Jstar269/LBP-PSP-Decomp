/* LBPMATCH module=EBOOT.BIN start=0x0882857c end=0x088286cc symbol=FUN_0882857c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

#include "lbp/rd4a_gecmd.h"
#include "lbp/ge_library_08af331c.h"

struct Texture_0882857c;
struct Image_0882857c {
    char pad_00[0xa8];
    Texture_0882857c *texture;
};
struct Strip_0882857c {
    char pad_00[0xd0];
    Image_0882857c *images[113];
    const void *vertices;
};

extern "C" void FUN_08a24424(Texture_0882857c *, CmdList *);
extern "C" M4 *FUN_0880c694(M4 *, const V4 *);
extern "C" void FUN_08a25d40(const M4 *);

extern "C" void FUN_0882857c(Strip_0882857c *self, int index, V4 position)
{
    if (index && self->images[index]->texture) {
        FUN_08a24424(self->images[index]->texture, DAT_08bdc188);
        M4 matrix;
        RowMatrix placement;
        placement.m = VFPU(vmidt_q)();
        placement.r[3] = one_w(position);
        FUN_0880c694(&matrix, placement.r);
        FUN_08a25d40(&matrix);

        unsigned address = reinterpret_cast<unsigned>(self->vertices);
        unsigned scale = ge_float_bits(1.0f) >> 8;
        unsigned *cmd = DAT_08bdc188->cursor;
        cmd[0] = scale | 0x48000000;
        cmd[1] = scale | 0x49000000;
        cmd[2] = 0x4a000000;
        cmd[3] = 0x4b000000;
        cmd[4] = 0x21000001;
        cmd[5] = 0xdf000032;
        cmd[6] = 0xe0000000;
        cmd[7] = 0xe1000000;
        cmd[8] = 0x23000000;
        cmd[9] = 0x120001e3;
        cmd[10] = 0x10000000 | ((address >> 24 & 15) << 16);
        cmd[11] = 0x01000000 | (address & 0xffffff);
        cmd[12] = GE_CMD_PRIM_TRIANGLE_STRIP | 4;
        cmd[13] = 0x23000001;
        cmd[14] = 0x21000000;
        DAT_08bdc188->cursor = cmd + 15;
    }
}
