/* LBPMATCH module=EBOOT.BIN start=0x08a11434 end=0x08a114cc symbol=FUN_08a11434 lang=c++ cc=gcc404xs-O2 */
/* Hand-written reconstruction from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); NEAR MISS, not exact: see the trailing comments. */
struct Pin_08a11434 {
  unsigned int unk_0 : 3;
  bool bit3 : 1;
  unsigned int unk_4 : 2;
  bool bit6 : 1;
  unsigned int rest : 25;
};
struct Link_08a11434 {
  char unk_00[4];
  Pin_08a11434 *a;
  Pin_08a11434 *b;
  char unk_0c[0x58];
  unsigned int unk_bits : 2;
  unsigned int both : 1;
  unsigned int more : 29;
};
struct Group_08a11434 {
  int unk_00;
  Link_08a11434 **begin;
  Link_08a11434 **end;
};
struct World_08a11434 {
  char unk_0000[0x2010];
  Group_08a11434 groups[4];
};
extern "C" void FUN_08a11434(World_08a11434 *self)
{
  for (int i = 0; i < 4; i++) {
    Group_08a11434 *g = &self->groups[i];
    Link_08a11434 **it = g->begin;
    Link_08a11434 **end = g->end;
    for (; it != end; ++it) {
      Link_08a11434 *link = *it;
      bool ca = link->a->bit3 | link->a->bit6;
      bool cb = link->b->bit3 | link->b->bit6;
      link->both = ca && cb;
    }
  }
}
// lbpmatch: MISMATCH 42/38 words, 22 differ. Registers, loop shape, ext/or tests, the two tails and the 0/1 flag registers (t0) all match retail.
// Only difference: the 1-bit flag store. Retail: `ins v0,t0,0x2,0x1` (ins from a 0/1 register). Ours: `sll v1,t0,2 ; ins v0,zero,2,1 ; or v0,v0,v1` at both tails (+2 words each) and so the branch offsets move. This is the known missing insv-with-register-source (docs/LANE-NOTES.md 2026-10-29 0x088d036c, fifth Allegrex change); unsigned/bool field, `if` form and `&&` form all give the same.
// Fixes that mattered (vs earlier wip): cc=gcc404xs-O2, bool 1-bit bitfields combined with `|` for each pin, `ca && cb`, the group as {int; begin; end} at 0x2010+12*i, `it` declared before the cached `end`. 4 compiles.
// Semantics: for each of 4 groups of links, link.flags bit2 = (pinA has bit3|bit6) && (pinB has bit3|bit6).
// near miss from lane lbp-physics-small (unreviewed)
