/* LBPMATCH module=EBOOT.BIN start=0x0889ecf8 end=0x0889ee10 symbol=FUN_0889ecf8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/transfer_stream_088a0cb8.h"

struct Seed_0889ecf8 { char key[8]; };
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" char *strcpy(char *, const char *);
struct DigestState_08af70e4 { unsigned unk_00[24]; };

extern "C" void FUN_08af70e4(DigestState_08af70e4 *);                               /* begin */
extern "C" void FUN_08af6d40(DigestState_08af70e4 *, const void *, unsigned);       /* add data */
extern "C" void FUN_08af6ec4(DigestState_08af70e4 *, unsigned char *);              /* finish, 16 bytes */

/* The digest of a level's data, started with the digest of a fixed key. */
extern "C" unsigned char *FUN_0889ecf8(const char *data, unsigned size, unsigned char *digest)
{
    int i = 0;
    DigestState_08af70e4 keyed;
    unsigned char seed[16];
    FUN_08af70e4(&keyed);
    const char key[] = "_P1kMR!";
    DigestState_08af70e4 seedState;
    FUN_08af70e4(&seedState);
    FUN_08af6d40(&seedState, key, 7);
    FUN_08af6ec4(&seedState, seed);
    FUN_08af6d40(&keyed, seed, sizeof(seed));
    FUN_08af6d40(&keyed, data, size);
    FUN_08af6ec4(&keyed, digest);
    FUN_0889a8d0("*******FINGERPRINT*********\n");
    for (; i != 16; ++i)
        FUN_0889a8d0("%c ", digest[i]);
    FUN_0889a8d0("\n*******FINGERPRINT*********\n");
    return digest;
}
// near miss, NOT exact (2 words).
// Differs in 2 words: retail stores the key's second word first; here the first word is stored first.
// Ruled out: const, a sized array, memcpy, strcpy, a struct copy.
// near miss from lane ad1227-m14 (unreviewed)
