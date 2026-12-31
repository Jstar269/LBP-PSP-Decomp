/* LBPMATCH module=EBOOT.BIN start=0x08a085d4 end=0x08a08628 symbol=FUN_08a085d4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/game_root_089f9580.h"
#include "lbp/rd3b_list.h"

struct State_08a085d4 {
  int kind;
  int unk_04;
  int unk_08;
  int unk_0c;
  PoolState_089f9580 *pool;
};

struct Vector_08a085d4 {
  void **start;
  void **finish;
  void **end_of_storage;
};

struct Entity_08a085d4 {
  char unk_00[0x54];
  ListLink first;           /* +0x54 */
  char unk_5c[0x24];
  State_08a085d4 state;     /* +0x80 */
  char unk_94[0xc];
  Vector_08a085d4 vector;   /* +0xa0 */
  ListLink second;          /* +0xac */
};

static inline void initList(ListLink *head)
{
  head->next = head;
  head->prev = head;
}

static inline void initState(State_08a085d4 *state)
{
  state->kind = 5;
  state->unk_04 = 0;
  state->unk_08 = 0;
  state->unk_0c = 0;
  state->pool = DAT_08be84a4->pool;
}

static inline void initVector(Vector_08a085d4 *vector)
{
  vector->start = 0;
  vector->finish = 0;
  vector->end_of_storage = 0;
}

extern "C" void FUN_08a085d4(Entity_08a085d4 *self)
{
  initList(&self->first);
  initState(&self->state);
  initVector(&self->vector);
  initList(&self->second);
}
