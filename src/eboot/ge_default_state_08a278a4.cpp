/* LBPMATCH module=EBOOT.BIN start=0x08a278a4 end=0x08a27934 symbol=FUN_08a278a4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"

extern "C" CmdList *DAT_08bdc188;
extern "C" void FUN_08a24370(void);
extern "C" unsigned int FUN_08a1b7a0(void);

extern "C" void FUN_08a278a4(void)
{
  CmdList *list = DAT_08bdc188;
  unsigned int *p = list->cursor;
  p[0] = 0x23000001;
  p[1] = 0xe7000000;
  p[2] = 0x21000000;
  p[3] = 0x17000001;
  list->cursor = p + 4;
  FUN_08a24370();
  unsigned int ambient = FUN_08a1b7a0();
  p = list->cursor;
  p[0] = (ambient & 0xffffff) | 0x5c000000;
  p[1] = (ambient >> 24) | 0x5d000000;
  list->cursor = p + 2;
}
