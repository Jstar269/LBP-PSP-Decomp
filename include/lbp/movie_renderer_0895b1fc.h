#ifndef LBP_MOVIE_RENDERER_0895B1FC_H
#define LBP_MOVIE_RENDERER_0895B1FC_H
/* The renderer is a guarded local static, initialized once and destroyed at exit. */
#include "lbp/movie_frame_08959974.h"

#ifdef __cplusplus
extern "C" {
#endif
extern struct MovieFrames DAT_08befaf4;
extern long long DAT_08befb98;
extern struct MovieRenderer DAT_08befba0;
extern struct MovieRenderer *DAT_08befad0;
extern int __cxa_guard_acquire(long long *g);
extern void __cxa_guard_release(long long *g);
extern int FUN_08b9ca80(void (*f)(void));
extern void FUN_0895a86c(void);

static inline void initMovieRenderer(void)
{
    if (*(signed char *)&DAT_08befb98 == 0 && __cxa_guard_acquire(&DAT_08befb98)) {
        DAT_08befad0 = &DAT_08befba0;
        DAT_08befba0.lut = 0;
        __cxa_guard_release(&DAT_08befb98);
        FUN_08b9ca80(FUN_0895a86c);
    }
}

#ifdef __cplusplus
}
#endif
#endif
