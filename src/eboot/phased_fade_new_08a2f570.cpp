/* LBPMATCH module=EBOOT.BIN start=0x08a2f570 end=0x08a2f644 symbol=FUN_08a2f570 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

extern "C" MotionRef<PhasedFade> FUN_08a2f570(MotionPlayer *player)
{
    MotionPool<PhasedFade> *pool = &player->phased_fades;
    PhasedFade *fade = pool->create();
    fade->pool = pool;
    return MotionRef<PhasedFade>(fade);
}
