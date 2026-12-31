/* LBPMATCH module=EBOOT.BIN start=0x08a2d090 end=0x08a2d0d0 symbol=FUN_08a2d090 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

enum { USE_KINDS = 5 };
extern "C" unsigned char DAT_08bf6a70[USE_KINDS];

extern "C" void FUN_08a2d090(unsigned int kinds)
{
  for (int i = 0; i < USE_KINDS; ++i) {
    if (kinds & (1 << i))
      ++DAT_08bf6a70[i];
  }
}
