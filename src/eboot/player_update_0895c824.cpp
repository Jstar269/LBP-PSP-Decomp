/* LBPMATCH module=EBOOT.BIN start=0x0895c824 end=0x0895c9f8 symbol=FUN_0895c824 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/movie_player_08959580.h"

#include "lbp/std_tree.h"

extern "C" void FUN_08b88fac(ListLink *, ListLink *);
extern "C" void sceKernelPowerTick(int);
extern "C" void FUN_08afcde8(MovieStream *);
extern "C" int FUN_08afd180(MovieStream *);

extern "C" void FUN_0895c824(struct MoviePlayer_08959580 *self)
{
    if (self->retry) {
        if ((DAT_08bdb808 & 0x20) == 0) {
            return;
        }
        if (--self->retryDelay < 0) {
            if (++self->attempts < 4) {
                if (self->unk_50) {
                    FUN_0895b95c(self, 0, 0);
                }
                if (!FUN_08959738(&self->head, self->current)) {
                    MovieEntry_08959580 *entry = new MovieEntry_08959580;
                    *entry = self->current;
                    ListLink *first = self->head.next;
                    MovieNode_08959580 *node = static_cast<MovieNode_08959580 *>(
                        FUN_08adbb84(game_heap(), sizeof(MovieNode_08959580)));
                    new (&node->item) MovieEntry_08959580 *(entry);
                    FUN_08b88fac(node, first);
                }
                self->retry = 0;
            } else {
                self->retry = 0;
                if (self->unk_50) {
                    FUN_0895b95c(self, 0, 0);
                }
                self->finished = 1;
            }
        }
    } else if (self->unk_50 && DAT_08befb88 && !self->unk_51) {
        sceKernelPowerTick(0);
        MovieStream *stream = DAT_08befb88;
        while (FUN_08afcde8(stream), FUN_08afd180(DAT_08befb88)) {
            FUN_08afcf4c(DAT_08befb88);
            MovieStream *g = DAT_08befb88;
            stream = g;
            if (g->unk_1c) {
                unsigned frame = g->frame;
                if (frame >= g->frameCount) continue;
                self->retry = 1;
                self->retryDelay = 15;
                self->resumeFrame = self->useFrames ? frame : 0;
            }
        }
        self->frameReady = 1;
    }
}
