/* LBPMATCH module=EBOOT.BIN start=0x08a0d540 end=0x08a0d5a4 symbol=FUN_08a0d540 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); NEAR MISS, not exact: see the trailing comments. */
struct World_08a0d540 {
  char unk_0000[0x206c];
  float clock;
};
struct Timer_08a0d540 {
  char unk_00[0x1c];
  float duration;
  float end_time;
  char unk_24[0x20];
  unsigned int flags_44;
  char unk_48[0x14];
  unsigned int flags_5c;
};
extern "C" World_08a0d540 *FUN_08a10f1c(void);

extern "C" void FUN_08a0d540(Timer_08a0d540 *self)
{
  self->flags_5c |= 1;
  self->flags_44 &= ~0x20u;
  World_08a0d540 *w = FUN_08a10f1c();
  self->flags_5c |= 1;
  self->flags_44 &= ~2u;
  self->end_time = w->clock + self->duration;
}
// lbpmatch: MISMATCH 25/25 words, 8 differ (4 retail words unmatched by an aligned diff). Everything is right except the order of the load/ALU pair in both halves.
// Retail loads flags@0x44 into v1 first, then flags@0x5c into v0, and does ins before ori (both halves); ours has v0=5c / v1=44 (same registers) but loads 5c first and does ori before ins.
// Source order that gives the closest result: 5c|=1; 44&=~0x20; call; 5c|=1; 44&=~2; end_time=clock+duration (c3). Ruled out (13 compiles): -O2, 44-first orders (registers swap), 1-bit bitfields for the flag words, local temporaries, end_time store in other positions.
// Semantics: timer (re)start: clears bit5 and bit1 of +0x44, sets bit0 of +0x5c, end_time(+0x20) = world(0x08a10f1c)->clock(+0x206c) + duration(+0x1c). No dt.
// near miss from lane lbp-physics-small (unreviewed)
