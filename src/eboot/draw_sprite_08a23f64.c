/* LBPMATCH module=EBOOT.BIN start=0x08a23f64 end=0x08a24064 symbol=FUN_08a23f64 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"
struct Block_08a23f64 {
    unsigned jump_base, jump;
    unsigned short vertices[12]; /* two corners of u, v, colour, x, y, z */
    unsigned cull, light, vertex_type, base, vertex_address, primitive, light_on;
};
extern struct CmdList *DAT_08bdc188;

static inline unsigned baseCommand(const void *at)
{
    return 0x10000000 | ((((unsigned)at >> 24) & 0xf) << 16);
}

/* Queues a textured sprite of two corners: a jump over its own vertices, then the commands that draw them. */
void FUN_08a23f64(unsigned short x0, unsigned short y0, unsigned short x1, unsigned short y1, unsigned short u0,
                  unsigned short v0, unsigned short u1, unsigned short v1, unsigned short colour)
{
    struct CmdList *list = DAT_08bdc188;
    struct Block_08a23f64 *block = (struct Block_08a23f64 *)list->cursor;
    unsigned short *v = block->vertices;
    v[0] = u0;
    v[1] = v0;
    v[2] = colour;
    v[3] = x0;
    v[4] = y0;
    v[5] = 10;
    v[6] = u1;
    v[7] = v1;
    v[8] = colour;
    v[9] = x1;
    v[10] = y1;
    v[11] = 10;
    block->jump_base = baseCommand(&block->cull);
    block->jump = 0x08000000u | ((unsigned)&block->cull & 0xffffff);
    block->cull = 0x1e000001;
    block->light = 0x23000000;
    block->vertex_type = 0x1280011a;
    block->base = baseCommand(v);
    block->vertex_address = 0x01000000u | ((unsigned)v & 0xffffff);
    block->primitive = GE_CMD_PRIM_SPRITES | 2;
    block->light_on = 0x23000001;
    list->cursor = (unsigned *)(block + 1);
}
