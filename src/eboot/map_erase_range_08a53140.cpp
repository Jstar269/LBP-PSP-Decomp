/* LBPMATCH module=EBOOT.BIN start=0x08a53140 end=0x08a53240 symbol=_ZN12Map_08a47fecI14Value_08a47fecXadL_Z12FUN_088118a4EEE5eraseE12TreeIteratorS2_ lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/map_erase_08a47fec.h"

extern "C" void FUN_088118a4(RbTree *, RbNode *);

template void Map_08a47fec<Value_08a47fec, FUN_088118a4>::erase(TreeIterator, TreeIterator);
