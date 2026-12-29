/* LBPMATCH module=EBOOT.BIN start=0x08a4b074 end=0x08a4b120 symbol=FUN_08a4b074 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5); form worked out from the notes of its near miss; MATCH-PENDING matching idiom: the hash is a byte array and is copied through a pointer; exact match verified; names and types await human review. */
#include "lbp/content_hash.h"
#include "lbp/hash_context_08af767c.h"

struct Hashed_08a4b074 {
  char unk_00[64];
  struct ContentHash hash;
};

static inline int hash_data(const void *src, unsigned length, unsigned char *hash)
{
  struct HashContext_08af767c context;
  FUN_08af767c(&context);
  FUN_08af72b0(&context, src, length);
  return FUN_08af7480(&context, hash);
}

/* The hash of the hash. */
void FUN_08a4b074(const struct Hashed_08a4b074 *self, struct ContentHash *out)
{
  unsigned char hash[20];
  hash_data(&self->hash, sizeof(self->hash), hash);
  *out = *(struct ContentHash *)hash;
}
// The last call returns an int through an inline helper whose result is ignored: v0 is then taken while the first word is loaded, which goes to v1. Needs gcc404xs-O2 (was the default profile).
