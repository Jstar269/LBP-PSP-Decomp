/* LBPMATCH module=EBOOT.BIN start=0x08a27218 end=0x08a2734c symbol=FUN_08a27218 lang=c99 cc=gcc404xs-O2 */
/* Hand-written reconstruction from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); NEAR MISS, not exact: see the trailing comments. */
struct Entry_08a27218 { char bytes[176]; };
extern unsigned int DAT_08bdc48c;
extern const float DAT_08bb3098;
extern const float DAT_08bab59c;
int FUN_08a28a28(struct Entry_08a27218 *entry, int value);
void FUN_08a26fdc(void *out, float *slot, struct Entry_08a27218 *entry, int value);
void FUN_08a27218(void *out, float *slot, struct Entry_08a27218 *entry)
{
  unsigned int r;
  float f;
  int value;
  DAT_08bdc48c = DAT_08bdc48c * 0x41c64e6du + 0x3039u;
  r = ((DAT_08bdc48c & 0x7fffffffu) >> 2) & 0x7fffu;
  f = (float)r * DAT_08bb3098;
  value = FUN_08a28a28(entry, (int)(slot[0] + ((f + f) - DAT_08bab59c) * slot[1]));
  FUN_08a26fdc(out, slot, entry, value);
}
// lbpmatch: MISMATCH 77/77 words, 14 differ (6 retail words unmatched). Only the schedule around `mtc1 v1,$f0 ; cvt.s.w` differs, in both copies of the tail (the unreachable negative-int block too).
// Retail places two instructions (lui, lwc1 f3,4(s0)) between mtc1 and cvt.s.w, ours one (lui); this is the Allegrex mtc1 hazard spacing the primary compiler models (docs/TOOLCHAIN.md 2026-11-04 entry, 'retail has no mtc1 hazard'). Not changed by source order (3 variants). 5 compiles.
// Constants: rodata 0x08bb3098 = 1/32768, 0x08bab59c = 1.0f (read through DAT_ symbols).
// near miss from lane lbp-physics-small (unreviewed)
