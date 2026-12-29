/* LBPMATCH module=EBOOT.BIN start=0x08a2fde8 end=0x08a2fea0 symbol=FUN_08a2fde8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

extern "C" MotionRef<OtherFade> FUN_08a2fde8(MotionPlayer *player)
{
    MotionPool<OtherFade> *pool = &player->other_fades;
    OtherFade *fade = pool->create();
    fade->pool = pool;
    return MotionRef<OtherFade>(fade);
}
