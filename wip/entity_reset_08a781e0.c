/* LBPMATCH module=EBOOT.BIN start=0x08a781e0 end=0x08a782a0 symbol=FUN_08a781e0 lang=c99 */
/* Hand-written reconstruction from the disassembly; exact match verified; names and types await human review. */
struct Handle;
struct Source { int pad_00; int id; };   /* id at +4 */
struct Part { char data[0x40]; };

struct Entity {
  char pad_000[0x188];
  int *link;                /* +0x188 */
  char pad_18c[4];
  struct Part part;         /* +0x190 */
  char pad_1d0[0x84];
  struct Handle *handle;    /* +0x254 */
  char pad_258[0x4fc];
  struct Source *source;    /* +0x754 */
};

extern float DAT_08bab59c;
extern void FUN_08adc81c(struct Handle *);
extern void FUN_08adc5f8(struct Handle *, int, int, int, int, float);
extern void FUN_08adc754(struct Handle *, int);
extern void FUN_08adc834(struct Handle *);
extern void FUN_08adcbe0(struct Handle *, int, int, int, int);
extern void FUN_08adce90(struct Handle *);
extern void FUN_08a1d7d0(int *);
extern void FUN_08909b1c(void *, int, float);
extern void FUN_08a25d40(struct Part *);
extern void FUN_08a5ec40(struct Entity *);
extern void FUN_089054dc(void *);

void FUN_08a781e0(struct Entity *self)
{
  struct Handle *handle = self->handle;
  struct Source *source = self->source;

  FUN_08adc81c(handle);
  FUN_08adc5f8(handle, 0, source->id, 0, 0, 0.0f);
  FUN_08adc754(handle, 0);
  FUN_08adc834(handle);
  FUN_08adcbe0(handle, 0, 0, 0, 8);
  FUN_08adce90(handle);
  FUN_08a1d7d0(self->link);
  FUN_08909b1c((char *)self + 0x66a0, 6, DAT_08bab59c);
  FUN_08a25d40(&self->part);
  FUN_08a5ec40(self);
  FUN_089054dc((char *)self + 0x64b0);
}
// NEAR 2 words (gcc404xs-Os, same under -O2; 48 words each side). Only the order of `mtc1 zero,$f12` and `lw a2,4(s2)` before the call to FUN_08adc5f8 differs
// (retail: mtc1 first). Likely the mtc1 scheduling wall (no hazard-free mtc1 in the primary profile). Findings: the float must be the LAST parameter in the
// prototype, (handle, int, int, int, int, float), for the s1/s2 register choice to match (float first gives 10 words); FUN_08909b1c is likewise
// (ptr, int, float). Ruled out: float in other positions, a local zero, int 0 for the float, other profiles (worse). About 28 compiles.
// near miss from lane lbp-sackboy-jump (unreviewed)
