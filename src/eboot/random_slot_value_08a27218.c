/* LBPMATCH module=EBOOT.BIN start=0x08a27218 end=0x08a2734c symbol=FUN_08a27218 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); exact match verified; names and types await human review. */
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
