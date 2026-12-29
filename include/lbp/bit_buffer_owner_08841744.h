#ifndef LBP_BIT_BUFFER_OWNER_08841744_H
#define LBP_BIT_BUFFER_OWNER_08841744_H
/* The global object at 0x08bedb54: it holds a resource whose record gives the sizes of two bit buffers. */
struct Sizes_08841744 {
  int unk_00;
  int first_bits;  /* +4 */
  int second_bits; /* +8 */
};

struct Resource_08841744 {
  char pad_00[168];
  struct Sizes_08841744 **record; /* +168 */
};

struct Owner_08841744 {
  Owner_08841744() : unk_04(false), unk_05(false), unk_06(true), resource(0) {}
  virtual ~Owner_08841744();
  bool unk_04, unk_05, unk_06;
  Resource_08841744 *resource; /* +8 */
};
#endif
