#ifndef LBP_NAMED_PARTS_08A1D1BC_H
#define LBP_NAMED_PARTS_08A1D1BC_H
/* The parts of a model instance: named parts (96 bytes) and per-part overrides (36 bytes), both `count` long. */

struct NamedPart_08a1d1bc {
  char unk_00[28];
  unsigned int name;
  char unk_20[64];
};

struct PartOverride_08a1d1bc {
  char unk_00[24];
  unsigned int unk_18;
  unsigned int unk_1c;
  char unk_20[4];
};

struct PartSet_08a1d1bc {
  char unk_00[12];
  PartOverride_08a1d1bc *overrides;
  NamedPart_08a1d1bc *parts;
  char unk_14[8];
  int count;
};

#endif
