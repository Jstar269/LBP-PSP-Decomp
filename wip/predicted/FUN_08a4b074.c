/* LBPMATCH module=EBOOT.BIN start=0x08a4b074 end=0x08a4b120 symbol=FUN_08a4b074 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5), in the form that fits the notes of wip/FUN_08a4b074_lbp10a.c; not compared with the retail code yet; names and types await human review. */
typedef struct Digest { int w[5]; } __attribute__((packed)) Digest;
typedef struct Work { long long align; char b[0x60]; } Work;
extern int FUN_08af767c(Work *w);
extern int FUN_08af72b0(Work *w, const void *src, int n);
extern int FUN_08af7480(Work *w, unsigned char *out);

static inline int hash_data(const void *src, int n, unsigned char *hash)
{
  Work w;
  FUN_08af767c(&w);
  FUN_08af72b0(&w, src, n);
  return FUN_08af7480(&w, hash);
}

void FUN_08a4b074(const char *self, Digest *out)
{
  unsigned char hash[20];
  hash_data(self + 64, 20, hash);
  *out = *(Digest *)hash;
}
// The last call returns an int through an inline helper whose result is ignored: v0 is then taken while the first word is loaded, which goes to v1. Needs gcc404xs-O2 (was the default profile).
