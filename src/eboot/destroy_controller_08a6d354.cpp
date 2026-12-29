/* LBPMATCH module=EBOOT.BIN start=0x08a6d354 end=0x08a6d3e0 symbol=_ZN23ControllerNode_08a6cb38D1Ev lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/controller_node_08a6cb38.h"
extern "C" void FUN_08a322a4(Node_08a603bc *, int);
struct AudioManager;
extern "C" AudioManager *FUN_08914a7c();
extern "C" void FUN_08913cf8(AudioManager *, bool);

ControllerNode_08a6cb38::~ControllerNode_08a6cb38()
{
    FUN_08a322a4(this, child->info->id);
    if (active)
        FUN_08913cf8(FUN_08914a7c(), true);
    delete child;
}
