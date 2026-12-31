#ifndef MODE_OBJECT_H
#define MODE_OBJECT_H
/* Object with mode and two owned references. */
struct ModeObject {
  void *vt;
  char pad4[0x98];
  int mode;
  int unk_a0;
  float unk_a4;
  char pad_a8[4];
  int unk_ac;
  int unk_b0;
  char pad_b4[8];
  void *p188;
  void *p192;
  char pad_c4[0x90];
  void *p340;
};

#endif
