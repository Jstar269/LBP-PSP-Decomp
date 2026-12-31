#ifndef LBP_MOVIE_PLAYER_08959580_H
#define LBP_MOVIE_PLAYER_08959580_H
/* Movie playback queue, current entry and playback state following the manager prefix. */
#include "lbp/movie_manager.h"
#ifdef __cplusplus
#include "lbp/movie_frame_08959974.h"
#include "lbp/text_concat.h"

struct MovieLoad_08958bf8;
struct SubtitlePlayer_0895d9b8;
struct MovieEntry_08959580 : Text {
    bool useFrames, loop, unk_1a, unk_1b, skipOpen;
};

struct MovieNode_08959580 : ListLink {
    MovieEntry_08959580 *item;
};

struct MoviePlayer_08959580 : Manager_0895a8c4 {
#else
struct MoviePlayer_08959580 {
    struct Manager_0895a8c4 manager;
#endif
    struct SubtitlePlayer_0895d9b8 *subtitles;
    unsigned char useFrames;
    char pad_5d[3];
    unsigned tracks[17];
    struct MovieLoad_08958bf8 *loader;
    unsigned char loading, loop, unk_aa, unk_ab, skipOpen, retry;
    char pad_ae[2];
    int attempts;
    int resumeFrame;
    int retryDelay;
    char pad_bc[4];
#ifdef __cplusplus
    MovieEntry_08959580 current;
#else
    char current[32];  /* opaque queue entry for the C pause path */
#endif
    unsigned char pendingResume;
};

#ifdef __cplusplus
extern MovieStream *DAT_08befb88;
extern unsigned DAT_08bdb808;
extern "C" {
    bool FUN_08959738(ListLink *, const TextView &);
    void FUN_0895b95c(MoviePlayer_08959580 *, bool, bool);
    void FUN_0895d1c4(SubtitlePlayer_0895d9b8 *, unsigned char);
    void FUN_08afbe68(MovieStream *, int);
    void FUN_08afcf4c(MovieStream *);
    void FUN_08afd1e0(MovieStream *, int, int);
    bool FUN_08a9d194(const Text *, const TextView &);
}
#endif
#endif
