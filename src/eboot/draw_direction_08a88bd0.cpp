/* LBPMATCH module=EBOOT.BIN start=0x08a88bd0 end=0x08a88d58 symbol=FUN_08a88bd0 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"

struct Vertex_08a88bd0 { unsigned color; float x, y, z; };
struct Object_08a88bd0 : SceneObject {
    char unk_98[284];
    float angle;                    /* +0x1b4 */
    char unk_1b8[28];
    unsigned char shown;            /* +0x1d4 */
};
extern "C" {
    void FUN_08a4149c(Object_08a88bd0 *self);
    Vertex_08a88bd0 *FUN_08a23e60(unsigned size, CmdList *list);
    float cosf(float);
    float sinf(float);
    void FUN_08823894();
    void FUN_08a25d40(const SceneMatrix &placement);
}

/* Adds a draw of the vertices: their type, the two halves of their address, and the primitive with its count. */
inline void drawVertices(CmdList *list, unsigned type, const void *vertices, unsigned primitive)
{
    unsigned address = reinterpret_cast<unsigned>(vertices);
    unsigned *at = list->cursor;
    at[0] = type;
    at[1] = 0x10000000 | (((address >> 24) & 0xf) << 16);
    at[2] = 0x01000000 | (address & 0xffffff);
    at[3] = primitive;
    list->cursor = at + 4;
}

/* Draws the line that shows the object's direction. */
extern "C" void FUN_08a88bd0(Object_08a88bd0 *self)
{
    if (cmdListSpace(DAT_08bdc188) < 0x6001)
        return;
    FUN_08a4149c(self);
    if (self->shown != 1)
        return;
    Vertex_08a88bd0 *line = FUN_08a23e60(2 * sizeof(Vertex_08a88bd0), DAT_08bdc188);
    line[0].color = 0xff00bfff;
    line[0].x = 0.0f;
    line[0].y = 0.0f;
    line[0].z = 0.0f;
    line[1].color = 0xff00bfff;
    line[1].x = cosf(1.57079637f - self->angle) * 0.08f;
    line[1].y = sinf(1.57079637f - self->angle) * 0.08f;
    line[1].z = 0.0f;
    FUN_08823894();
    FUN_08a25d40(self->v21());
    drawVertices(DAT_08bdc188, 0x1200019c, line, 0x04010002);
}
