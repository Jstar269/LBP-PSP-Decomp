/* LBPMATCH module=EBOOT.BIN start=0x0887d954 end=0x0887da9c symbol=FUN_0887d954 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/pool_new_088750f4.cpp; exact match verified; names and types await human review. */
#include "lbp/file_callback_owner.h"
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *at) throw() { return at; }
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int, int);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

typedef Counted<PathDigest> PathDigestRef;

extern ObjectPool<PathDigest> DAT_08be8418;

extern "C" {
    void FUN_0887d76c(void *stream, unsigned char flag, const char *a, const char *b);
    void FUN_0887377c(void *stream, const PathDigestRef &digest);
    void FUN_08878ab8(const PathDigest *digest, char *out);
}

inline PathDigest *newDigest()
{
    if (DAT_08be8418.top < DAT_08be8418.cap)
        return new (DAT_08be8418.stack[DAT_08be8418.top++]) PathDigest;
    DAT_08be8418.heap_count++;
    return new (16, 0, 0) PathDigest;
}

inline PathDigestRef createDigest()
{
    PathDigestRef made;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    PathDigest *digest = newDigest();
    FUN_08ad2810(&DAT_08bef8f4);
    made.p = digest;
    FUN_08ad2810(&DAT_08bef8f4);
    return made;
}

/* The digest of two texts, which 0x0887d76c feeds to the stream, as 40 hexadecimal digits. */
extern "C" void FUN_0887d954(void *stream, const char *a, const char *b, char *out)
{
    FUN_0887d76c(stream, 1, a, b);
    PathDigestRef digest = createDigest();
    FUN_0887377c(stream, digest);
    FUN_08878ab8(digest.p, out);
}
