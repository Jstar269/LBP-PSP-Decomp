#ifndef LBP_PAIR_OBJECT_08A94AF4_H
#define LBP_PAIR_OBJECT_08A94AF4_H
/* An object that ties two bodies together. 0x08a96cb8 passes it to 0x08a94af4. */
#include "lbp/vfpu.h"

typedef struct PairBody_08a94af4 {
  char pad_00[0x18];
  float unk_18;
  char pad_1c[4];
  float unk_20;
} PairBody_08a94af4;

typedef struct PairObject_08a94af4 {
  char pad_00[4];
  PairBody_08a94af4 *first;
  PairBody_08a94af4 *second;
  char pad_0c[36];
  V4 unk_30, unk_40;
  char pad_50[20];
  int flags;           /* +0x64; bit 7 (0x80) set: 0x08a96cb8 takes the FUN_08a0af3c path */
  char pad_68[8];
  V4 unk_70;
  char pad_80[76];
  float amount;        /* +0xcc */
} PairObject_08a94af4;

#endif
