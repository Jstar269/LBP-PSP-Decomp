/* LBPMATCH module=EBOOT.BIN start=0x08a234e8 end=0x08a23580 symbol=FUN_08a234e8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
struct GeList { uint *unk_00; uint *cursor; };
extern const float DAT_08bab5c8;
extern const float DAT_08bab610;

static inline uint ge_float(float f) { union { float f; uint u; } v; v.f = f; return v.u >> 8; }

void FUN_08a234e8(struct GeList *list, int x, int y, int w, int h)
{
  uint *p = list->cursor;
  p[1] = ge_float((float)h * DAT_08bab610) | 0x43000000;
  list->cursor = p + 4;
  p[0] = ge_float((float)w * DAT_08bab5c8) | 0x42000000;
  p[2] = ge_float((float)x) | 0x45000000;
  p[3] = ge_float((float)y) | 0x46000000;
}
// NEAR (28 words after alignment, 37 linear; 38 words each). gcc404xs-O2 or -Os give the same shape. GE viewport commands 0x42/0x43/0x45/0x46:
// x/y centre as float bits >>8 (a union reinterpret: retail has mfc1+srl, no trunc.w), w*0.5 and h*-0.5 (DAT_08bab5c8 / DAT_08bab610).
// Retail hoists all four mtc1/cvt.s.w first (w, h, x, y), loads the cursor mid-way, constants lui 0x4300/0x4600 hoisted, stores [1],cursor,[0],[2],[3];
// ours schedules the muls early and the cursor load last. Tried: store order, local floats first, inline taking floats, mul operand order,
// *p++ form, cursor update first, -Os/-O2.
// near miss from lane lbp-flip-ge (unreviewed)
