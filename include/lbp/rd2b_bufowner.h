#ifndef LBP_RD2B_BUFOWNER_H
#define LBP_RD2B_BUFOWNER_H

/* Object with a buffer pointer at +4 and an owned sub-object pointer at +0x10, as the two
   teardown routines FUN_088406cc / FUN_08840ae8 and the copy into it, FUN_08840b50, see it. */
struct BufferOwner {
  char unk_00[4];
  void *buffer;       /* +4: released with FUN_08a9e11c, then cleared */
  unsigned int size;  /* +8 */
  unsigned int tag;   /* +0xc */
  void *owned;        /* +0x10: released with FUN_088050b8, then cleared */
  void (*answer)(void *context, struct BufferOwner *owner, int result); /* +0x14: FUN_08840a70 sets it */
  void *context;      /* +0x18: its first argument */
};

#endif
