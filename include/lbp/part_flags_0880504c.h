#ifndef LBP_PART_FLAGS_0880504C_H
#define LBP_PART_FLAGS_0880504C_H
/* A thing of the level and its assembly (the parts and links that move together), as far as the functions near 0x08805000
   to 0x08812400 use them. */
#include "lbp/rd2a_list.h"

struct Thing_0880504c;
struct Body_0880504c;

struct Part_0880504c {
  char pad_00[176];
  unsigned flags; /* +176 */
};

struct Link_0880504c {
  char pad_00[80];
  struct Thing_0880504c *thing_50; /* +80 */
  struct Thing_0880504c *first;    /* +84 */
  struct Thing_0880504c *second;   /* +88 */
};

struct LinkVector_0880504c {
  struct Link_0880504c **begin, **end;
};

struct Assembly_0880504c {
  char pad_00[84];
  struct ListNode parts; /* +84: circular list header, data is a Part_0880504c */
  char pad_60[60];
  unsigned flags; /* +156 */
  struct LinkVector_0880504c links; /* +160 */
};

struct ThingTable_0880504c {
  char pad_00[92];
  struct Assembly_0880504c *(*assembly)(struct Thing_0880504c *); /* +92 */
  char pad_60[52];
  struct Body_0880504c *(*body)(struct Thing_0880504c *); /* +148 */
};

struct Thing_0880504c {
  struct ThingTable_0880504c *vtable;
  unsigned id; /* +4 */
  char pad_08[40];
  float unk_30; /* +48 */
  char pad_34[16];
  int kind; /* +68 */
  char pad_48[72];
  int target_id; /* +144 */
  char pad_94[4];
  struct Thing_0880504c *root; /* +152 */
  struct ListNode members;     /* +156: circular list header, data is a Thing_0880504c */
  char pad_a8[200];
  int mode; /* +368 */
};

static inline int list_size(const struct ListNode *head)
{
  int count = 0;
  const struct ListNode *node;
  for (node = head->next; node != head; node = node->next)
    count++;
  return count;
}

#endif
