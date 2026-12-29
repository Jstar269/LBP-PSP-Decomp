/* LBPMATCH module=EBOOT.BIN start=0x08aa3ecc end=0x08aa4044 symbol=FUN_08aa3ecc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, OpenCode, big-pickle, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/image16_08aa3ecc.h"

extern "C" void FUN_08aa3ecc(Image16 *src, int sx, int sy, unsigned w, unsigned h, Image16 *dst, int dx, int dy)
{
    blit(src, sx, sy, w, h, dst, dx, dy);
}
