/* LBPMATCH module=EBOOT.BIN start=0x08a09e30 end=0x08a09e6c symbol=FUN_08a09e30 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd3d_pair.h"

extern "C" bool FUN_08a09e30(Rd3dPair *pair)
{
  if (((pair->first->flags & 0x40) && (pair->second->flags & 0x40)) || pair->first == pair->second)
    return false;
  return true;
}
