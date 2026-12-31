/* LBPMATCH module=EBOOT.BIN start=0x08a1fe50 end=0x08a1febc symbol=FUN_08a1fe50 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct RingEntry_08a1fe50 {
  int key;
  int unk_04;
  int unk_08;
  void clear() { key = 0; unk_04 = 0; unk_08 = 0; }
};

extern "C" bool DAT_08bec4a9;
extern "C" int DAT_08bf5dec;
extern "C" RingEntry_08a1fe50 *DAT_08bf5df0;
extern "C" int DAT_08bf5df4;

extern "C" void FUN_08a1fe50(void)
{
  if (DAT_08bec4a9)
    return;
  DAT_08bf5df4 = 0;
  DAT_08bf5dec = 0;
  DAT_08bf5df0 = new RingEntry_08a1fe50[128];
  for (int i = 0; i < 128; ++i)
    DAT_08bf5df0[i].clear();
}
