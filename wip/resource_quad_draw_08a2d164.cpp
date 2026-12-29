/* LBPMATCH module=EBOOT.BIN start=0x08a2d164 end=0x08a2d4d8 symbol=FUN_08a2d164 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/rd4a_gecmd.h"
#include "lbp/resource_slot.h"

/* The texture data of a resource, with its size in texels. */
struct TextureData_08a2d164 {
    int unk_00;
    unsigned short width;
    unsigned short unk_06;
    unsigned short height;
};
struct TexelPair_08a2d164 {
    unsigned u : 16;
    unsigned v : 16;
};
struct QuadVertex_08a2d164 {
    TexelPair_08a2d164 texel;
    float x;
    float y;
    float z;
};
extern "C" {
void FUN_08a24424(void *texture, CmdList *list);
QuadVertex_08a2d164 *FUN_08a23e60(int size, CmdList *list);
}

static inline float smaller(float a, float b) { return a < b ? a : b; }
static inline float larger(float a, float b) { return b < a ? a : b; }
/* Draws a resource as a quad from its centre and two half axes, with the region set to the quad's bounds. */
extern "C" void FUN_08a2d164(const ResourceSlot &resource, CmdList *list, unsigned colour, float x, float y, float ax, float ay, float bx, float by)
{
    unsigned *command = list->cursor;
    list->cursor = command + 4;
    command[0] = 0x55000000 | (colour & 0xffffff);
    command[1] = 0x58000000 | colour >> 24;
    command[2] = 0x17000000;
    command[3] = 0x23000000;
    FUN_08a24424(resource.ptr->payload, list);

    QuadVertex_08a2d164 *quad = FUN_08a23e60(4 * sizeof *quad, list);
    TextureData_08a2d164 *texture = static_cast<TextureData_08a2d164 *>(resource.ptr->payload);
    float x0 = x - ax - bx, y0 = y - ay - by;
    float x1 = x + ax - bx, y1 = y + ay - by;
    float x2 = x - ax + bx, y2 = y - ay + by;
    float x3 = x + ax + bx, y3 = y + ay + by;
    TexelPair_08a2d164 texel;
    texel.u = 0;
    texel.v = 0;
    quad[0].texel = texel;
    texel.u = texture->width;
    texel.v = 0;
    quad[1].texel = texel;
    texel.u = 0;
    texel.v = texture->height;
    quad[2].texel = texel;
    texel.u = texture->width;
    texel.v = texture->height;
    quad[3].texel = texel;
    quad[0].x = x0;
    quad[0].y = y0;
    quad[0].z = 10.0f;
    quad[1].x = x1;
    quad[1].y = y1;
    quad[1].z = 10.0f;
    quad[2].x = x2;
    quad[2].y = y2;
    quad[2].z = 10.0f;
    quad[3].x = x3;
    quad[3].y = y3;
    quad[3].z = 10.0f;

    float left = smaller(smaller(x0, x1), smaller(x2, x3));
    float top = smaller(smaller(y0, y1), smaller(y2, y3));
    float right = larger(larger(x0, x1), larger(x2, x3));
    float bottom = larger(larger(y0, y1), larger(y2, y3));
    int column = (int)left;
    int row = (int)top;
    int width = (int)(right - left);
    int height = (int)(bottom - top);
    unsigned last = (row + height - 1) << 10 | (column + width - 1);

    command = list->cursor;
    list->cursor = command + 15;
    command[0] = 0xd4000000 | row << 10 | column;
    command[1] = 0xd5000000 | last;
    command[2] = 0x15000000;
    command[3] = 0x16000000 | last;
    command[4] = 0x1e000001;
    command[5] = 0x23000000;
    command[6] = 0x12800182;
    command[7] = 0x10000000 | ((unsigned)quad >> 24 & 0xf) << 16;
    command[8] = 0x01000000 | ((unsigned)quad & 0xffffff);
    command[9] = GE_CMD_PRIM_TRIANGLE_STRIP | 4;
    command[10] = 0x23000001;
    command[11] = 0x23000001;
    command[12] = 0x55ffffff;
    command[13] = 0x580000ff;
    command[14] = 0x17000001;
}

// near miss, NOT exact: 210/221 words; 213 differ.
// What differs: retail builds the texel words with ins in one saved register from the first line on; ours folds them, so all registers move.
// near miss from lane ad1229-p19 (unreviewed)
