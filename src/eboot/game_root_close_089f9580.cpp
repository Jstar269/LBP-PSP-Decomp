/* LBPMATCH module=EBOOT.BIN start=0x089f9580 end=0x089f960c symbol=FUN_089f9580 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/game_root_089f9580.h"

extern "C" void FUN_08a9e11c(void *memory);

static inline void closePool(PoolState_089f9580 *pool)
{
  pool->count = 0;
  FUN_08a9e11c(pool->memory);
  pool->memory = 0;
}

extern "C" void FUN_089f9580(GameRoot_089f9580 *root)
{
  root->closed = true;
  closePool(root->pool);
  int i = 0;
  do {
    DAT_08be84a4->objects[i].destroy();
    ++i;
  } while (i != 1024);
  FUN_08a9e11c(DAT_08be84a4->objects);
  DAT_08be84a4->objects = 0;
}
