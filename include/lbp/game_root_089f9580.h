#ifndef LBP_GAME_ROOT_089F9580_H
#define LBP_GAME_ROOT_089F9580_H
/* The object at DAT_08be84a4: only the members its matched users touch are named. */

struct Pooled_089f9580 {
  virtual void destroy();
  char unk_04[172];
};

struct PoolState_089f9580 {
  int unk_00;
  int count;
  void *memory;
};

struct GameRoot_089f9580 {
  char unk_0000[0x2828];
  PoolState_089f9580 *pool;        /* +0x2828 */
  bool closed;                     /* +0x282c */
  char unk_282d[0x571c - 0x282d];
  Pooled_089f9580 *objects;        /* +0x571c: 1024 of them */
};

extern "C" GameRoot_089f9580 *DAT_08be84a4;

#endif
