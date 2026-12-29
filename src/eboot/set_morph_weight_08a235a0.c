/* LBPMATCH module=EBOOT.BIN start=0x08a235a0 end=0x08a236ec symbol=FUN_08a235a0 lang=c99 cc=gcc404xs-O2 rodata=0x08bc3a70 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"

static inline unsigned int geFloat(float value)
{
    union { float f; unsigned int bits; } u;
    u.f = value;
    return u.bits >> 8;
}

/* Writes one of the eight morph weight commands (0x2c to 0x33) of the Graphics Engine. */
void FUN_08a235a0(struct CmdList *list, int index, float weight)
{
    switch (index) {
    case 0: *list->cursor++ = geFloat(weight) | 0x2c000000; break;
    case 1: *list->cursor++ = geFloat(weight) | 0x2d000000; break;
    case 2: *list->cursor++ = geFloat(weight) | 0x2e000000; break;
    case 3: *list->cursor++ = geFloat(weight) | 0x2f000000; break;
    case 4: *list->cursor++ = geFloat(weight) | 0x30000000; break;
    case 5: *list->cursor++ = geFloat(weight) | 0x31000000; break;
    case 6: *list->cursor++ = geFloat(weight) | 0x32000000; break;
    case 7: *list->cursor++ = geFloat(weight) | 0x33000000; break;
    }
}
