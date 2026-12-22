#ifndef MODE_OBJECT_H
#define MODE_OBJECT_H
/* Object with mode and two owned references. */
struct ModeObject {
  void *vt;
  char pad4[0x98];
  int mode;
  char pad_a0[0x1c];
  void *p188;
  void *p192;
  char pad_c4[0x90];
  void *p340;
};

#endif
