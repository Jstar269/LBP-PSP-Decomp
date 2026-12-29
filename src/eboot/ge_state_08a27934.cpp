/* LBPMATCH module=EBOOT.BIN start=0x08a27934 end=0x08a27a44 symbol=FUN_08a27934 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/rd4a_gecmd.h"

/* The upper 24 bits of a float, as the graphics engine takes it. */
static inline unsigned short_float(float f)
{
    union { float f; unsigned u; } bits;
    bits.f = f;
    return bits.u >> 8;
}

extern "C" {
extern CmdList *DAT_08bdc188;
void FUN_0895a718(CmdList *, const M4 *);

/* State for textured drawing: lighting (0x17) and fog (0x1f) off, an identity matrix, texture (0x1e), blending (0x21) and the
   depth test (0x23) on, no depth writes (0xe7), texture scale 1 and offset 0, white material and ambient colours. */
void FUN_08a27934(void)
{
    M4 m = VFPU(vmidt_q)();
    CmdList *list = DAT_08bdc188;
    unsigned *first = list->cursor;
    *first = 0x17000000;
    list->cursor = first + 1;
    FUN_0895a718(list, &m);
    unsigned *p = list->cursor;
    unsigned scale = short_float(1.0f);
    p[0] = 0x1e000001;
    p[1] = 0x21000001;
    p[2] = 0xe7000001;
    p[3] = 0x23000001;
    p[4] = 0x4a000000;
    p[5] = 0x4b000000;
    p[6] = scale | 0x48000000;
    p[7] = scale | 0x49000000;
    p[8] = 0x55ffffff;
    p[9] = 0x580000ff;
    p[10] = 0x5cffffff;
    p[11] = 0x5d0000ff;
    p[12] = 0xc9000100;
    p[13] = 0x1f000000;
    list->cursor = p + 14;
}
}
