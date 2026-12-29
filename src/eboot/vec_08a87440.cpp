/* LBPMATCH module=EBOOT.BIN start=0x08a87440 end=0x08a874b4 symbol=_ZN15Object_08a87440C1Ei lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_objects_08a3b458.h"

Object_08a87440::Object_08a87440(int id) : Object_08a3b458(id, 5)
{
    V4 zero = VFPU(vzero_q)();
    unk_1e0 = zero;
    unk_1f0 = zero;
    unk_200 = zero;
    unk_220 = 0;
    unk_224 = 0;
    unk_228 = 0;
    unk_22c = 0;
    unk_230 = 0;
    unk_234 = 5.0f;
    unk_23c = 0;
    unk_210 = zero;
    unk_238 = 5.0f;
    unk_240 = 0;
}
