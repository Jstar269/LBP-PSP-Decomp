/* LBPMATCH module=EBOOT.BIN start=0x0895ad70 end=0x0895af50 symbol=FUN_0895ad70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/movie_08befb88.h"

extern "C" {
    int FUN_08958770(MovieLoad_08958bf8 *);
    unsigned FUN_08af93a4(MovieStream *, unsigned frame, int);
    void FUN_0895d6d8(SubtitlePlayer_0895d9b8 *, unsigned time);
}

inline int larger(int a, int b) { return a > b ? a : b; }

/* Moves the movie to the next or the previous of its 20 cue frames, and the subtitles with it. */
extern "C" void FUN_0895ad70(MoviePlayer_08959580 *self, bool forward)
{
    unsigned target;
    int nearest;
    if (forward) {
        int current = DAT_08befb88->frame;
        if (self->loader && FUN_08958770(self->loader)) {
            nearest = DAT_08befb88->frameCount;
            target = nearest;
            int *frames = self->loader->frames;
            for (int i = 0; i < 20; i++) {
                unsigned frame = frames[i];
                int distance = frame - current;
                if (distance > 0 && distance < nearest) {
                    nearest = distance;
                    target = frame;
                }
            }
        } else
            target = FUN_08af93a4(DAT_08befb88, current, 2);
    } else {
        int current = DAT_08befb88->frame;
        if (self->loader && FUN_08958770(self->loader)) {
            target = 1;
            int *frames = self->loader->frames;
            nearest = -DAT_08befb88->frameCount;
            int limit = DAT_08befb88->frame - 60;
            for (int i = 0; i < 20; i++) {
                int distance = frames[i] - current;
                int end = larger(limit, 0);
                if (distance < 0 && nearest < distance && unsigned(frames[i]) < unsigned(end)) {
                    nearest = distance;
                    target = frames[i];
                }
            }
        } else
            target = FUN_08af93a4(DAT_08befb88, current, 2);
    }
    if (target > DAT_08befb88->frame || int(target - DAT_08befb88->frame) < -60) {
        if (self->subtitles)
            FUN_0895d6d8(self->subtitles, target * 100 / 3);
        FUN_08afd1e0(DAT_08befb88, target ? target : 1, 2);
    }
}
