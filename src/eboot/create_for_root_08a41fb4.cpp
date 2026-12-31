/* LBPMATCH module=EBOOT.BIN start=0x08a41fb4 end=0x08a41ff8 symbol=FUN_08a41fb4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"
extern "C" void *FUN_08a9e838(unsigned size);
extern "C" void *FUN_08a46f6c(void *place, AssemblyObject *root, AssemblyObject *object);

extern "C" void *FUN_08a41fb4(AssemblyObject *object)
{
    AssemblyObject *root = object->root;
    if (root == 0)
        root = object;
    return FUN_08a46f6c(FUN_08a9e838(192), root, object);
}
