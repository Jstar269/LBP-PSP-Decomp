/* LBPMATCH module=EBOOT.BIN start=0x08a25654 end=0x08a25718 symbol=FUN_08a25654 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ge_fog_08a24370.h"

extern "C" void FUN_08a25654(bool on)
{
  if (on) {
    DAT_08bf6148 = true;
    geFog(DAT_08bdc188, DAT_08bdc19c, DAT_08bdc198, DAT_08bdc194);
  } else {
    DAT_08bf6148 = false;
    geFogOff(DAT_08bdc188);
  }
}
