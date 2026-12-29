/* LBPMATCH module=EBOOT.BIN start=0x08aa69e0 end=0x08aa6be0 symbol=FUN_08aa69e0 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/text_quad_08aa69e0.h"

struct ImageSize_08aa69e0 {
    int unk_00;
    const char *width;    /* two numbers: text_concat.h gives the number constructor of Text this type */
    const char *height;
};

/* "<width>x<height> image". */
extern "C" void FUN_08aa69e0(Text *made, const ImageSize_08aa69e0 *size)
{
    TextQuad sum = Text(size->width, 0) + TextView("x") + Text(size->height, 0) + TextView(" image");
    FUN_08a9cbf8(made, sum.abc.ab.a, sum.abc.ab.b, sum.abc.c, sum.d);
}

// needs wip/text_quad_08aa69e0.h in include/lbp/
// needs in symbols/EBOOT.BIN.txt: _Zpl10TextTripleRK8TextView = 0x08aa4488;
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
