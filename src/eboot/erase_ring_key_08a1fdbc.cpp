/* LBPMATCH module=EBOOT.BIN start=0x08a1fdbc end=0x08a1fe50 symbol=FUN_08a1fdbc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-d, Codex Astra); exact match verified; names and types await human review. */

struct RingEntry {
  int key;
  int unk_04;
  int unk_08;
};

enum { RING_SIZE = 128 };
extern int DAT_08bf5dec;
extern RingEntry *DAT_08bf5df0;
extern int DAT_08bf5df4;

static inline int Nonnegative(int count)
{
  return count > 0 ? count : 0;
}

extern "C" bool FUN_08a1fdbc(int key)
{
  if (!DAT_08bf5df0 || DAT_08bf5df4 <= 0)
    return false;

  for (int i = 0; i < RING_SIZE; ++i) {
    int index = (DAT_08bf5dec + i) & (RING_SIZE - 1);
    RingEntry *entry = &DAT_08bf5df0[index];
    if (entry->key == key) {
      entry->unk_08 = 0;
      entry->key = 0;
      DAT_08bf5dec = index;
      DAT_08bf5df4 = Nonnegative(DAT_08bf5df4 - 1);
      entry->unk_04 = 0;
      return true;
    }
  }
  return false;
}
