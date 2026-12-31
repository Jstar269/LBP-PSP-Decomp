/* LBPMATCH module=EBOOT.BIN start=0x08a52d30 end=0x08a52dd4 symbol=FUN_08a52d30 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"
#include "lbp/pointer_list_08a3f2f0.h"
extern "C" void FUN_08a52c44(Global_08a50fbc *, PointerList_08a3f2f0<PA_08a35074> *, int);

extern "C" void FUN_08a52d30(Global_08a50fbc *self, PA_08a35074 *object, int a)
{
    PointerList_08a3f2f0<PA_08a35074> objects;
    objects.push_back(object);
    FUN_08a52c44(self, &objects, a);
}
