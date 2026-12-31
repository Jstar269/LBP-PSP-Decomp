#ifndef LBP_DAT_08BE8480_H
#define LBP_DAT_08BE8480_H

#include "lbp/vector_types.h"

/* The object the global DAT_08be8480 points to while it exists: the flags that scene objects and the button help ask.
   Its constructor 0x08825418 stores the virtual table 0x08bac218 and sets the global, its destructor 0x0882519c stores
   the table again and clears the global. */
struct Dat08be8480 {
  const void *vtable;
  unsigned char unk_04;         /* on: the running game then shows hidden objects and follows other rules */
  unsigned char unk_05, unk_06;
  float unk_08, unk_0c, unk_10, unk_14;
  unsigned char unk_18, unk_19;
  int start_count, unk_20, unk_24;   /* 0x08a578ec raises the count to the start number plus one */
  V4 unk_30, unk_40;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Dat08be8480 *DAT_08be8480;
#ifdef __cplusplus
}
#endif

#endif
