/* LBPMATCH module=EBOOT.BIN start=0x08a2f7f8 end=0x08a2fde8 symbol=FUN_08a2f7f8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

/* Starts a motion: at once, or by a fade from the current motion when a fade time is given. */
extern "C" void FUN_08a2f7f8(MotionPlayer *player, const MotionRef<Motion> &motion, bool phased, float time)
{
    player->playing = 1;
    player->queued.set(0);
    MotionRef<Motion> &current = player->current;
    if (time > 0 && current.object) {
        motion->start();
        MotionRef<MotionFade> fade;
        if (current->length == 0 || motion->length == 0)
            phased = false;
        if (!phased) {
            fade = MotionRef<MotionFade>(FUN_08a2f740(player));
            fade->from = current;
            fade->to = motion;
            fade->start();
        } else {
            float phase = current->phase();
            {
                MotionRef<PhasedFade> made(FUN_08a2f570(player));
                fade = MotionRef<MotionFade>(made);
            }
            fade->from = current;
            fade->to = motion;
            fade->start();
            fade->setPhase(phase);
        }
        /* No node is free: the oldest fade ends at once. */
        if (player->nodes.available() == 0) {
            FadeNode **link = &player->fades;
            MotionRef<Motion> *held = &current;
            while (*link) {
                if ((*link)->next) {
                    held = &(*link)->fade->from;
                    link = &(*link)->next;
                } else {
                    *held = (*link)->fade->to;
                    FUN_08a2ee60((*link)->pool, *link);
                    *link = 0;
                }
            }
        }
        FadeNode *older = player->fades;
        FadeNode *node = player->nodes.create();
        node->next = older;
        node->fade = fade;
        node->duration = time;
        node->pool = &player->nodes;
        player->fades = node;
        player->setCurrent(MotionRef<Motion>(fade));
    } else {
        current = motion;
        motion->start();
        FadeNode::clear(&player->fades);
    }
}
