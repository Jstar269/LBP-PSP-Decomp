#ifndef LBP_PART_FLAGS_0880504C_H
#define LBP_PART_FLAGS_0880504C_H
/* An assembly with its list of parts, as far as the functions that set and clear flags on all of them use it. */
#include "lbp/rd2a_list.h"

struct Part_0880504c {
  char pad_00[176];
  unsigned flags; /* +176 */
};

struct Assembly_0880504c {
  char pad_00[84];
  struct ListNode parts; /* +84: circular list header, data is a Part_0880504c */
  char pad_60[60];
  unsigned flags; /* +156 */
};

#endif
