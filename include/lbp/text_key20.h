#ifndef LBP_TEXT_KEY20_H
#define LBP_TEXT_KEY20_H

/* A name in 20 bytes: compared with strcmp, copied as 20 bytes. */
struct TextKey20 {
    char text[20];
};

#ifdef __cplusplus
/* strcmp, by its address: under its own name GCC takes it for a pure function, and the walks of 0x0887977c and its
   clones and the insertion 0x0887a564 then get other registers than the game's. Those six sources carry the
   MATCH-PENDING mark; the other users are exact with either name. */
extern "C" int FUN_08ba0d98(const char *, const char *);

inline bool operator<(const TextKey20 &a, const TextKey20 &b) { return FUN_08ba0d98(a.text, b.text) < 0; }
#endif

#endif
