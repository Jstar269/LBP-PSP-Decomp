/* LBPMATCH module=EBOOT.BIN start=0x08a1c564 end=0x08a1c5f0 symbol=FUN_08a1c564 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct Entry_08a1c564 {
  unsigned int key;
  int value;
  bool is(unsigned int other) const { return other == key; }
};

struct Index_08a1c564 {
  char unk_00[32];
  int count;
  Entry_08a1c564 *entries;
};

extern "C" int FUN_08a1c564(Index_08a1c564 *index, unsigned int key)
{
  int high = index->count;
  Entry_08a1c564 *entries = index->entries;
  int low = 0;
  while (high != low + 1) {
    int middle = (high + low) / 2;
    if (key < entries[middle].key)
      high = middle;
    else
      low = middle;
  }
  const Entry_08a1c564 *entry = &entries[low];
  if (entry->is(key))
    return entry->value;
  return -1;
}
