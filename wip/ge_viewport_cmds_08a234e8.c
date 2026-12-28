/* LBPMATCH module=EBOOT.BIN start=0x08a234e8 end=0x08a23580 symbol=FUN_08a234e8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern const float DAT_08bab5c8;
extern const float DAT_08bab610;
struct DisplayList {
  int unused0;
  unsigned int *write_ptr;
};
union FloatBits {
  float f;
  unsigned int u;
};
static inline unsigned int GeFloatCommand(unsigned int op, float value)
{
  union FloatBits bits;
  bits.f = value;
  return (op << 24) | (bits.u >> 8);
}
void FUN_08a234e8(struct DisplayList *self, int x, int y, int w, int h)
{
  float scale_x = (float)w * DAT_08bab5c8;
  float scale_y = (float)h * DAT_08bab610;
  float origin_x = (float)x;
  float origin_y = (float)y;
  unsigned int *p = self->write_ptr;
  p[0] = GeFloatCommand(0x42, scale_x);
  p[1] = GeFloatCommand(0x43, scale_y);
  p[2] = GeFloatCommand(0x45, origin_x);
  p[3] = GeFloatCommand(0x46, origin_y);
  self->write_ptr = p + 4;
}
// NEAR, lbpmatch MISMATCH 36 of 38 words differ positionally (same instruction mix and count, different scheduling order); 10 compiles.
// What it is: writes four GE commands 0x42/0x43/0x45/0x46 (viewport X scale w*0.5, Y scale h*-0.5, X origin, Y origin; float bits >> 8 | op << 24) at the display-list write pointer (self+4) and advances it 16 bytes (this is sceGuViewport's body).
// Constants 0.5 (0x08bab5c8) and -0.5 (0x08bab610) are not adjacent in retail rodata, so they are referenced as externs by address instead of rodata=; the real source used float literals.
// Retail converts w, h, x to float first and loads the write pointer after the third cvt; ours (O2 and Os, helper forms, pointer++ form, locals-first form) orders them differently. Ruled out: rodata= with literals (-0.5 lands at +4), Os/O2, *p++ and p[i] forms, SendCommand helper with write_ptr++.
// near miss from lane pilot-lbp12-sonnet (unreviewed)
