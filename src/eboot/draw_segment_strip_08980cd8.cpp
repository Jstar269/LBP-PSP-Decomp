/* LBPMATCH module=EBOOT.BIN start=0x08980cd8 end=0x08980e44 symbol=FUN_08980cd8 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v18, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/rd4a_gecmd.h"

struct Segment_08980cd8;
struct StripVertex_08980cd8 {
    char data[16];
};

extern "C" {
    void *FUN_08a23e60(unsigned, CmdList *);
    V4 FUN_08a41b78(const Segment_08980cd8 *);
    V4 FUN_08a41b70(const Segment_08980cd8 *);
    void FUN_088a8230(V4 *);
    V4 FUN_088a8630(const V4 *);
    void FUN_08980800(StripVertex_08980cd8 *, bool, bool, V4, V4, V4, float, float);
    void FUN_08980948(StripVertex_08980cd8 *, bool, bool, V4, V4, V4);
    void FUN_08980278();
}

extern "C" void FUN_08980cd8(const Segment_08980cd8 *segment, float scale)
{
    StripVertex_08980cd8 *vertices = static_cast<StripVertex_08980cd8 *>(
        FUN_08a23e60(16 * sizeof(StripVertex_08980cd8), DAT_08bdc188));
    V4 end = point2(FUN_08a41b78(segment));
    V4 start = point2(FUN_08a41b70(segment));
    V4 direction = point2(sub2(end, start));
    FUN_088a8230(&direction);
    V4 normal = FUN_088a8630(&direction);
    FUN_08980800(vertices, false, true, FUN_08a41b70(segment), direction, normal, scale, 0.045f);
    FUN_08980948(vertices + 5, true, true, FUN_08a41b70(segment), direction, normal);
    FUN_08980948(vertices + 11, true, false, FUN_08a41b78(segment), direction, normal);
    FUN_08980278();

    unsigned address = reinterpret_cast<unsigned>(vertices);
    unsigned *commands = DAT_08bdc188->cursor;
    DAT_08bdc188->cursor += 5;
    commands[0] = 0x10000000 | (((address >> 24) & 15) << 16);
    commands[1] = 0x01000000 | (address & 0xffffff);
    commands[3] = 0x17000001;
    commands[4] = 0x1e000001;
    commands[2] = GE_CMD_PRIM_TRIANGLE_STRIP | 16;
}
