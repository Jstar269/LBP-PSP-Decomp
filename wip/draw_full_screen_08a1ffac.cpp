/* LBPMATCH module=EBOOT.BIN start=0x08a1ffac end=0x08a200bc symbol=FUN_08a1ffac lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/rd4a_gecmd.h"

struct ClearMode_08a1ffac {
    int kind;
};

extern "C" {
    extern CmdList *DAT_08bdc188;
    extern char DAT_08bc38b4[], DAT_08bc3934[];
}

inline void write2(CmdList *list, unsigned first, unsigned second)
{
    unsigned *at = list->cursor;
    list->cursor = at + 2;
    at[0] = first;
    at[1] = second;
}

inline void write1(CmdList *list, unsigned word)
{
    unsigned *at = list->cursor;
    list->cursor = at + 1;
    at[0] = word;
}

inline void writeStrip(CmdList *list, const void *vertices, int count)
{
    unsigned address = reinterpret_cast<unsigned>(vertices);
    unsigned *at = list->cursor;
    list->cursor = at + 3;
    at[0] = 0x10000000 | (((address >> 24) & 0xf) << 16);
    at[1] = 0x01000000 | (address & 0xffffff);
    at[2] = GE_CMD_PRIM_TRIANGLE_STRIP | count;
}

extern "C" void FUN_08a1ffac(const ClearMode_08a1ffac *mode, bool large)
{
    int kind = mode->kind;
    if (kind == 1)
        write2(DAT_08bdc188, 0x55ffffff, 0x580000c0);
    else if (kind == 2)
        write2(DAT_08bdc188, 0x550000ff, 0x580000c0);
    CmdList *list = DAT_08bdc188;
    write1(list, 0x120001e3);
    const char *vertices = DAT_08bc38b4;
    if (!large)
        vertices = DAT_08bc3934;
    writeStrip(list, vertices, 4);
    if (kind)
        write2(list, 0x55ffffff, 0x580000ff);
}
// near miss: 66/68 words, 55 differ. What differs: retail finishes the first command before it chooses the vertices; ours computes the later cursors first.
// Ruled out: inline writers and plain stores, both orders of store and cursor.
// near miss from lane ad1227-m11 (unreviewed)
