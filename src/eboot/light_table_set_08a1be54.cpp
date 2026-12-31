/* LBPMATCH module=EBOOT.BIN start=0x08a1be54 end=0x08a1bea4 symbol=FUN_08a1be54 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct Light_08a1be54 {
  int words[17];
};

struct LightTable_08a1be54 {
  int unk_00;
  unsigned int ambient;
  Light_08a1be54 lights[4];
};

extern "C" LightTable_08a1be54 DAT_08bf5cac;
extern "C" void FUN_08a1bbd4(void);

extern "C" void FUN_08a1be54(const LightTable_08a1be54 *table)
{
  DAT_08bf5cac = *table;
  FUN_08a1bbd4();
}
