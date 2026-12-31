/* LBPMATCH module=EBOOT.BIN start=0x0880ed64 end=0x0880ef30 symbol=FUN_0880ed64 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_draw_08a31c54.h"
#include "lbp/draw_state_08a61718.h"

struct Strip_0880ed64 {
    const void *vertices;
    short count;
    int id;
};

extern "C" {
    void *FUN_08a23e60(unsigned, CmdList *);
    void *memcpy(void *, const void *, unsigned);
    void FUN_08a25d40(const void *);
    extern unsigned char DAT_08be851c[];
}

extern "C" void FUN_0880ed64(void *, Strip_0880ed64 *strip)
{
    void *vertices = FUN_08a23e60(strip->count * 16, DAT_08bdc188);
    if (!vertices)
        return;
    MeterScope_08a61718 scope;
    M4 identity = VFPU(vmidt_q)();
    if (DAT_08bf5ee0)
        DAT_08bf5ee0->select(DAT_08be851c, 0.0f);
    memcpy(vertices, strip->vertices, strip->count * 16);
    unsigned *state = DAT_08bdc188->cursor;
    DAT_08bdc188->cursor += 6;
    // Fill each six-word block before writing its leading command.
    state[1] = 0xdf000032;
    state[2] = 0xe0000000;
    state[3] = 0xe1000000;
    state[4] = 0x23000000;
    state[5] = 0x1e000000;
    state[0] = 0x21000001;
    SceneObject *object = FUN_08a52bb8(FUN_08a50fbc(), &strip->id);
    if (object) {
        const SceneMatrix &matrix = object->v21();
        FUN_08a25d40(&matrix);
    } else
        FUN_08a25d40(&identity);
    unsigned addr = reinterpret_cast<unsigned>(vertices);
    unsigned *draw = DAT_08bdc188->cursor;
    DAT_08bdc188->cursor += 6;
    draw[1] = 0x10000000 | ((addr >> 24) & 15) << 16;
    draw[2] = 0x01000000 | (addr & 0xffffff);
    draw[3] = GE_CMD_PRIM_TRIANGLE_STRIP | strip->count;
    draw[4] = 0x23000001;
    draw[5] = 0x21000000;
    draw[0] = 0x1200019c;
}
