/* LBPMATCH module=EBOOT.BIN start=0x08a24064 end=0x08a241ac symbol=FUN_08a24064 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"

struct QuadVertex_08a24064 {
    float u, v;
    unsigned int color;
    float x, y, z;
};
extern void *FUN_08a23e60(unsigned int size, struct CmdList *list);

static inline void setVertex(struct QuadVertex_08a24064 *vertex, float x, float y, float u, float v, unsigned int color)
{
    vertex->color = color;
    vertex->u = u;
    vertex->v = v;
    vertex->x = x;
    vertex->y = y;
    vertex->z = 0;
}

void FUN_08a24064(float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1,
                  unsigned int color, struct CmdList *list)
{
    struct QuadVertex_08a24064 *vertices = FUN_08a23e60(4 * sizeof(struct QuadVertex_08a24064), list);
    unsigned int *cmd = list->cursor;
    unsigned int address = (unsigned int)vertices;

    setVertex(&vertices[0], x0, y0, u0, v0, color);
    setVertex(&vertices[1], x0, y1, u0, v1, color);
    setVertex(&vertices[2], x1, y0, u1, v0, color);
    setVertex(&vertices[3], x1, y1, u1, v1, color);
    cmd[0] = 0x1200019f;
    cmd[1] = 0x10000000 | (((address >> 24) & 0xf) << 16);
    cmd[2] = 0x01000000 | (address & 0xffffff);
    cmd[3] = GE_CMD_PRIM_TRIANGLE_STRIP | 4;
    list->cursor = cmd + 4;
}
