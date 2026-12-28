/* LBPMATCH module=EBOOT.BIN start=0x088d7a48 end=0x088d7a84 symbol=FUN_088d7a48 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp6d, Claude Sonnet 5.5); exact match verified; names and types await human review. */
struct R { char pad0[0x18c]; int *tab; char pad1[0x2c]; int recs; unsigned n; };
int FUN_088d7a48(struct R *r, unsigned i)
{
  if (i < r->n)
    return r->recs + i * 0x1cc;
  return r->tab[i - r->n];
}
