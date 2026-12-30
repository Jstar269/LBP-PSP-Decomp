/* LBPMATCH module=EBOOT.BIN start=0x0895b728 end=0x0895b7f0 symbol=FUN_0895b728 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: explicit guard and first-byte test for a fixed-address local static; names and types await human review. */
#include "lbp/movie_player_08959580.h"

#include "lbp/movie_renderer_0895b1fc.h"
#include "lbp/rd4a_gecmd.h"

extern "C" void FUN_0895a718(CmdList *, void *);
extern "C" void FUN_08959974(MovieRenderer *, MovieStream *, MovieFrames *);

extern "C" void FUN_0895b728(MoviePlayer_08959580 *self)
{
    if (self->retry || !DAT_08befb88 || !self->frameReady || self->skipOpen)
        return;

    FUN_0895a718(DAT_08bdc188, self->drawState);
    initMovieRenderer();
    FUN_08959974(&DAT_08befba0, DAT_08befb88, &DAT_08befaf4);
}
