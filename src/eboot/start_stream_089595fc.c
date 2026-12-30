/* LBPMATCH module=EBOOT.BIN start=0x089595fc end=0x0895968c symbol=FUN_089595fc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/movie_player_08959580.h"

/* Pause playback and the subtitle clock. */
struct MovieStream;
extern void FUN_08afbe68(struct MovieStream *, int);
extern void FUN_0895d1c4(struct SubtitlePlayer_0895d9b8 *, unsigned char);
extern struct MovieStream *DAT_08befb88;

static inline void pauseSubtitles(struct MoviePlayer_08959580 *self)
{
    struct SubtitlePlayer_0895d9b8 *subtitles = self->subtitles;
    self->manager.unk_51 = 1;
    if (subtitles)
        FUN_0895d1c4(subtitles, 1);
}

void FUN_089595fc(struct MoviePlayer_08959580 *self)
{
    self->pendingResume = 0;
    if (!self->manager.unk_51) {
        if (self->useFrames) {
            if (!DAT_08befb88)
                return;
            FUN_08afbe68(DAT_08befb88, 1);
            pauseSubtitles(self);
        } else {
            pauseSubtitles(self);
        }
    }
}
