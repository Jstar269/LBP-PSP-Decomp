/* LBPMATCH module=EBOOT.BIN start=0x08a2f144 end=0x08a2f27c symbol=FUN_08a2f144 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

/* Moves one fade on and hands its new weight to it. */
static inline void advanceFade(FadeNode *node, float amount)
{
    if (node->progress != 1.0f) {
        float progress = node->progress + amount / node->duration;
        node->progress = progress;
        if (progress > 1.0f) {
            progress = 1.0f;
            node->progress = progress;
        }
        node->fade->weight = progress;
    }
}
static inline bool fadeDone(const FadeNode *node) { return node->progress == 1.0f; }

/* Moves every fade in progress on; a finished one is replaced by the motion it went to. */
extern "C" void FUN_08a2f144(float amount, FadeNode **link, MotionRef<Motion> *held)
{
    while (*link) {
        advanceFade(*link, amount);
        if (fadeDone(*link)) {
            *held = (*link)->fade->to;
            FUN_08a2ee60((*link)->pool, *link);
            *link = 0;
        }
        if (*link) {
            held = &(*link)->fade->from;
            link = &(*link)->next;
        }
    }
}
