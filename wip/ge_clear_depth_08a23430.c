/* LBPMATCH module=EBOOT.BIN start=0x08a23430 end=0x08a234e8 symbol=FUN_08a23430 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
struct GeList { uint *unk_00; uint *cursor; };
extern struct GeList *DAT_08bdc188;
extern const int DAT_08bab59c;

static inline uint gef(float f) { union { float f; uint u; } v; v.f = f; return v.u >> 8; }


static inline void emit(uint w) { struct GeList *l = DAT_08bdc188; *l->cursor++ = w; }
void FUN_08a23430(uint flags)
{
  int a = flags & 1, b = flags & 2;
  uint zpos = gef((float)DAT_08bab59c) | 0x5b000000;
  if (a) emit(0x1d000001);
  if (b) emit(0xc0000100);
  struct GeList *l = DAT_08bdc188;
  uint *p = l->cursor;
  l->cursor = p + 6;
  p[0] = 0x55ffffff; p[1] = 0x580000ff; p[2] = 0x56ffffff; p[3] = 0x54000000; p[4] = 0x57000000; p[5] = zpos;
}
// NEAR (lbpmatch: 25 of 44 words differ by linear compare; ~15 after alignment; ours is 44 words, retail 46). gcc404xs-O2.
// Retail: the DAT_08bdc188 list pointer is loaded in the flag&1 path (a0) and, on the other path, in an out-of-line stub
// (`j 0x08a2347c; lw a2`), with `move a2,a0` in the flag path: one pseudo for blocks 2 and 3. Ours reloads it (lw a2) inline.
// The cursor is re-read from memory after each store (`lw a1,4(a2)`): an inline `*l->cursor++ = w` reproduces that, a plain
// local cursor does not. `andi t0,a0,2` is hoisted above the cvt (flags&1 and flags&2 as locals up front gets closest).
// Also retail stores zpos last (sw t1,20(a0)); ours stores it before the 0x57 word. Tried: loading l once, integer cursor field,
// DAT_08bab59c as const int ((float)int gives lwc1+cvt.s.w like retail), PRE-shaped if/else load: all worse.
// near miss from lane lbp-flip-ge (unreviewed)
