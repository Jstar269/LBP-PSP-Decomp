/* LBPMATCH module=EBOOT.BIN start=0x08a24370 end=0x08a24424 symbol=FUN_08a24370 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
struct GeList { uint *unk_00; uint *cursor; };
extern struct GeList *DAT_08bdc188;
extern unsigned char DAT_08bf6148;
extern uint DAT_08bdc194;
extern float DAT_08bdc198;
extern float DAT_08bdc19c;
extern const float DAT_08bab59c;

static inline uint gef(float f) { union { float f; uint u; } v; v.f = f; return v.u >> 8; }

void FUN_08a24370(void)
{
  if (DAT_08bf6148 != 0) {
    float zn = DAT_08bdc198;
    float range = zn - DAT_08bdc19c;
    uint *p = DAT_08bdc188->cursor;
    DAT_08bdc188->cursor = p + 4;
    p[0] = 0x1f000001;
    p[1] = gef(zn) | 0xcd000000;
    p[3] = (DAT_08bdc194 & 0xffffff) | 0xcf000000;
    p[2] = gef(DAT_08bab59c / range) | 0xce000000;
  } else {
    uint *p = DAT_08bdc188->cursor;
    DAT_08bdc188->cursor = p + 1;
    p[0] = 0x1f000000;
  }
}
// NEAR (12 words after alignment; 38 by linear compare because ours is 44 words and retail 45). gcc404xs-O2.
// Retail keeps the near-plane float in $f0 (lwc1), then `mov.s $f2,$f0` before loading 1.0 (DAT_08bab59c) into $f0, and does the
// mfc1/srl of it AFTER the div.s; ours loads it into $f2 and extracts the bits early. Retail also writes the cursor+16 early
// (right after lw a1,4(a3)); ours late. Tried: zn hoisted above the if, zn copied, range first, inline helper taking floats,
// reordered stores, -Os. The mov.s resembles the known mov.s scheduling wall.
// near miss from lane lbp-flip-ge (unreviewed)
