/* LBPMATCH module=EBOOT.BIN start=0x08a11434 end=0x08a114cc symbol=FUN_08a11434 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct StateBits {
  unsigned int unused0 : 3;
  unsigned int flag3 : 1;
  unsigned int unused4 : 2;
  unsigned int flag6 : 1;
  unsigned int rest : 25;
};
struct Pin {
  struct StateBits bits;
};
struct Link {
  int unused0;
  struct Pin *in_a;
  struct Pin *in_b;
  char gap[88];
  unsigned int unused_bits : 2;
  unsigned int both_active : 1;
  unsigned int more_bits : 29;
};
struct LinkGroup {
  int unused0;
  struct Link **begin;
  struct Link **end;
};
struct World_08a11434 {
  char head[0x2010];
  struct LinkGroup groups[4];
};
void FUN_08a11434(struct World_08a11434 *self)
{
  int i;
  for (i = 0; i < 4; i++) {
    struct Link **p = self->groups[i].begin;
    struct Link **end = self->groups[i].end;
    for (; p != end; p++) {
      struct Link *link = *p;
      int a = link->in_a->bits.flag3 | link->in_a->bits.flag6;
      int b = link->in_b->bits.flag3 | link->in_b->bits.flag6;
      int active = 1;
      if (a) {
        if (!b) active = 0;
      } else {
        active = 0;
      }
      link->both_active = active;
    }
  }
}
// NEAR, lbpmatch MISMATCH 42/38 words, 25 positional diffs (18 compiles). cc=gcc404xs-O2 (gives retail's inverted loops; -Os does not).
// Remaining diffs: (1) retail keeps t2 = this+0x2010 as a pointer (4(t2)/8(t2)), ours indexes 8212(t2) from this; (2) retail stores the 1-bit flag with ins v0,t0,2,1 (t0 = 1 or 0 register) in two duplicated tails, ours emits ins zero + sll + or for the 0 path.
// Ruled out: -Os, short-circuit || in one expression (gives andi 0x48 instead of two ext + or), pointer-increment group loop (counter reverses to a down-counter), active as int/unsigned/unsigned char.
// Semantics: for each of 4 groups of Link*, link->both_active = in_a has (bit3|bit6) && in_b has (bit3|bit6).
// near miss from lane pilot-lbp12-sonnet (unreviewed)
