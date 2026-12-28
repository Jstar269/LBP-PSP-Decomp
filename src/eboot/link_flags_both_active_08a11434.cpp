/* LBPMATCH module=EBOOT.BIN start=0x08a11434 end=0x08a114cc symbol=FUN_08a11434 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); exact match verified; names and types await human review. */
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
