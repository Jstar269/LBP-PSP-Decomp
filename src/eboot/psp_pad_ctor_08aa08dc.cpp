/* LBPMATCH module=EBOOT.BIN start=0x08aa08dc end=0x08aa0940 symbol=_ZN15PspPad_08aa08dcC1ERK4TextPKc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/input_pad_089ea97c.h"

struct PspPad_08aa08dc : Pad_089ea97c {
    virtual ~PspPad_08aa08dc();
    PspPad_08aa08dc(const Text &name, const char *number);
    int stepsUp, stepsDown, stepsLeft, stepsRight;
};

extern "C" Text FUN_08aa07ac(const char *);
extern "C" int sceCtrlSetSamplingMode(int);

PspPad_08aa08dc::PspPad_08aa08dc(const Text &name, const char *number)
    : Pad_089ea97c(name, FUN_08aa07ac(number))
{
    sceCtrlSetSamplingMode(1);
}
