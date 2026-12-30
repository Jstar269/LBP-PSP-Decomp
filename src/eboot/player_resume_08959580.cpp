/* LBPMATCH module=EBOOT.BIN start=0x08959580 end=0x089595fc symbol=FUN_08959580 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/movie_player_08959580.h"

/* Resume now if playback is enabled, or remember the request. */
extern "C" void FUN_08959580(struct MoviePlayer_08959580 *self)
{
    if (DAT_08bdb808 & 0x20) {
        if (DAT_08befb88 != 0) {
            FUN_08afbe68(DAT_08befb88, 0);
        }
        self->unk_51 = 0;
        self->pendingResume = 0;
        if (self->subtitles != 0) {
            FUN_0895d1c4(self->subtitles, 0);
        }
    } else {
        self->pendingResume = 1;
    }
}
