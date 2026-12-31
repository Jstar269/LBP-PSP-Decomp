#ifndef LBP_GE_CHUNKS_08A1FBD4_H
#define LBP_GE_CHUNKS_08A1FBD4_H
/* Display list chunks that are written in turns and jump to each other. */
#include "lbp/rd4a_gecmd.h"

struct GeChunk_08a1fbd4 {
  unsigned int *start;   /* first command, 0 until something is written */
  unsigned int *end;     /* room for the BASE and JUMP commands to the next part */
};

struct GeChunkSet_08a1fbd4 {
  unsigned int count;
  int current;
  GeChunk_08a1fbd4 chunks[1];
};

extern "C" CmdList *DAT_08bdc188;
extern "C" void FUN_08a1fbd4(GeChunkSet_08a1fbd4 *set, int index);

#endif
