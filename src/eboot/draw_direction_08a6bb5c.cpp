/* LBPMATCH module=EBOOT.BIN start=0x08a6bb5c end=0x08a6bcfc symbol=FUN_08a6bb5c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/direction_08a6bb5c.h"
struct Vertex_08a6bb5c {
    unsigned color;
    float x, y, z;
};
extern "C" void FUN_08a4149c(Direction_08a6bb5c *);
extern "C" void *FUN_08a23e60(unsigned, CmdList *);
extern "C" float cosf(float);
extern "C" float sinf(float);
extern "C" void FUN_08a25d40(const SceneMatrix &);

extern "C" void FUN_08a6bb5c(Direction_08a6bb5c *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    FUN_08a4149c(self);
    if (self->enabled != 1)
        return;
    Vertex_08a6bb5c *line = static_cast<Vertex_08a6bb5c *>(FUN_08a23e60(2 * sizeof(Vertex_08a6bb5c), DAT_08bdc188));
    float angle = DAT_08bf7194 + 1.57079637f;
    line[1].color = line[0].color = 0xff00bfff;
    line[0].x = 0;
    line[0].y = 0;
    line[0].z = 0;
    line[1].x = cosf(angle) * 0.1f;
    line[1].y = sinf(angle) * 0.1f;
    line[1].z = 0;
    FUN_08a25d40(self->v21());

    unsigned *commands = DAT_08bdc188->cursor;
    unsigned address = reinterpret_cast<unsigned>(line);
    commands[0] = 0x17000000;
    commands[1] = 0x1e000000;
    commands[2] = 0x1200019c;
    commands[3] = 0x10000000 | (((address >> 24) & 0xf) << 16);
    commands[4] = 0x01000000 | (address & 0xffffff);
    commands[5] = 0x04010002;
    commands[6] = 0x17000001;
    DAT_08bdc188->cursor = commands + 7;
}
