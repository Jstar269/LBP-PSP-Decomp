/* LBPMATCH module=EBOOT.BIN start=0x0895bfc4 end=0x0895c08c symbol=FUN_0895bfc4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/movie_player_08959580.h"

extern "C" void FUN_0895bfc4(struct MoviePlayer_08959580 *self)
{
    if (self->retry || !self->unk_50 || !DAT_08befb88 || !self->frameReady || self->skipOpen) {
        return;
    }
    struct MovieStream *g = DAT_08befb88;
    if (g->frame == g->frameCount || self->finished) {
        if (self->loop) {
            FUN_08afd1e0(g, 0, 0);
        } else {
            FUN_0895b95c(self, 0, 0);
            return;
        }
    }
    if (self->unk_51 == 0) {
        FUN_08afcf4c(DAT_08befb88);
    }
}
