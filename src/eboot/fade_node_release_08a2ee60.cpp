/* LBPMATCH module=EBOOT.BIN start=0x08a2ee60 end=0x08a2ef7c symbol=FUN_08a2ee60 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

extern "C" void FUN_08a2ee60(MotionPool<FadeNode> *pool, FadeNode *node)
{
    pool->release(node);
}
