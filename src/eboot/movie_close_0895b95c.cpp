/* LBPMATCH module=EBOOT.BIN start=0x0895b95c end=0x0895bb98 symbol=FUN_0895b95c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: the guard of a function-local static object is written out, its first byte read through a cast; names and types await human review. */
#include "lbp/game_session_0895b95c.h"
#include "lbp/movie_08befb88.h"

extern "C" {
    int __cxa_guard_acquire(void *);
    void __cxa_guard_release(void *);
    void FUN_08b9ca80(void (*)());
    void FUN_08a9e0cc(void *);
    void FUN_08afc01c(MovieStream *);
    void FUN_088b2a48();
    void FUN_08a9c6b0(void *, int);
    struct State_08918d48 *FUN_08918d48();
    bool FUN_08918920(State_08918d48 *);
    void *FUN_08914a7c();
    void FUN_08913d58(void *);
    void FUN_08ad03c0(int, int);
    void FUN_08958ad8(MovieLoad_08958bf8 *);
    void FUN_0895a86c();
    extern long long DAT_08befb98;
}
struct State_08918d48 {
    char unk_00[14];
    unsigned char unk_0e;
};
struct MovieBlocks_0895b95c {
    void *extra;
};
extern MovieBlocks_0895b95c *DAT_08befad0;
extern MovieBlocks_0895b95c DAT_08befba0;
extern void *DAT_08befb80[];
extern int DAT_08befaf4;

inline MovieBlocks_0895b95c &movieBlocks()
{
    if (!reinterpret_cast<const signed char &>(DAT_08befb98) && __cxa_guard_acquire(&DAT_08befb98)) {
        DAT_08befad0 = &DAT_08befba0;
        DAT_08befba0.extra = 0;
        __cxa_guard_release(&DAT_08befb98);
        FUN_08b9ca80(FUN_0895a86c);
    }
    return DAT_08befba0;
}
/* Two words stand in front of a block: a mark, and the address to free. */
inline void freeBlock(void *&block)
{
    if (block) {
        int *words = static_cast<int *>(block);
        if (words[-2] == 0x11223344) {
            words[-2] = 0x55667788;
            FUN_08a9e0cc(reinterpret_cast<void *>(words[-1]));
        }
        block = 0;
    }
}
inline void freeBlocks()
{
    movieBlocks();
    void **blocks = DAT_08befb80;
    for (int i = 0; i < DAT_08befaf4; i++)
        freeBlock(blocks[i]);
}

/* Closes the movie with its memory, subtitles and cues, and updates the session. */
extern "C" void FUN_0895b95c(MoviePlayer_08959580 *self, bool force, bool stay)
{
    MovieStream *movie = DAT_08befb88;
    self->unk_50 = 0;
    self->unk_aa = 0;
    self->unk_51 = 0;
    self->pendingResume = 0;
    if (movie || force) {
        if (movie)
            FUN_08afc01c(movie);
        if (self->useFrames) {
            if (!self->retry) {
                FUN_088b2a48();
                self->resumeFrame = 0;
                self->attempts = 0;
                FUN_08a9c6b0(&self->current, 1);
            }
            if (DAT_08befb88)
                freeBlocks();
            self->useFrames = 0;
        }
        DAT_08befb88 = 0;
        if (FUN_08918920(FUN_08918d48()) && FUN_08918d48()->unk_0e)
            FUN_08913d58(FUN_08914a7c());
        FUN_08ad03c0(32, 1024);
        if (FUN_088415f8(DAT_08bedb54) && !stay)
            updateSession();
    }
    if (self->subtitles) {
        self->subtitles->destroy();
        self->subtitles = 0;
    }
    if (self->loader) {
        MovieLoad_08958bf8 *cues = self->loader;
        FUN_08958ad8(cues);
        FUN_08a9e0cc(cues);
        self->loader = 0;
    }
}
