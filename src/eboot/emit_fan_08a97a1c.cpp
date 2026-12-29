/* LBPMATCH module=EBOOT.BIN start=0x08a97a1c end=0x08a97b2c symbol=FUN_08a97a1c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/draw_commands_08a97a1c.h"
extern "C" void *memcpy(void *, const void *, unsigned);

extern "C" void FUN_08a97a1c(CmdList *commands, const char *center,
                           const char *outer, unsigned count, unsigned stride)
{
    unsigned size = count * stride;
    unsigned *jump = commands->cursor;
    unsigned *vertices = jump + 2;
    commands->cursor = vertices;
    unsigned *end = reinterpret_cast<unsigned *>(((size + 3) & ~3u) + reinterpret_cast<char *>(vertices));
    jump[0] = 0x10000000;
    jump[1] = 0x08000000;

    memcpy(vertices, center, stride);
    memcpy(reinterpret_cast<char *>(vertices) + stride, outer, size - stride);
    jump[0] = geBase(end);
    jump[1] = 0x08000000 | geLow(end);
    commands->cursor = end;
    drawVertices(commands, vertices, 5, count);
}
