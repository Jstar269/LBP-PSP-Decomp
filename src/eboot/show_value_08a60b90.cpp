/* LBPMATCH module=EBOOT.BIN start=0x08a60b90 end=0x08a60be8 symbol=FUN_08a60b90 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"
#include "lbp/dat_08bf7304.h"

struct Slider_08a60b90 : PA_08a6ae78 {
    int unk_24c;
    float value;                /* +0x250 */
    int unk_254;
    unsigned char unk_258;
};

extern "C" void FUN_08911e04(int *part, float value);

extern "C" void FUN_08a60b90(Slider_08a60b90 *self, float value)
{
    self->value = value;
    if (self->unk_258 == 1) {
        FUN_08a50fbc();
        FUN_08911e04(&DAT_08bf7304->unk_380, value);
    }
}
