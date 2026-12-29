/* LBPMATCH module=EBOOT.BIN start=0x08a2f740 end=0x08a2f7f8 symbol=FUN_08a2f740 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

extern "C" MotionRef<PlainFade> FUN_08a2f740(MotionPlayer *player)
{
    MotionPool<PlainFade> *pool = &player->plain_fades;
    PlainFade *fade = pool->create();
    fade->pool = pool;
    return MotionRef<PlainFade>(fade);
}
