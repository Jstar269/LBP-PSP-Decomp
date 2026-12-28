#ifndef LBP_VALUE_CURVES_0882600C_H
#define LBP_VALUE_CURVES_0882600C_H
/* An object with two curves of five keys each; a value is interpolated between two keys. */

struct Key_0882600c {
  float x, y;
};

struct Curves_0882600c {
  char pad_00[20];
  struct Key_0882600c *keys_14; /* +20: five keys */
  struct Key_0882600c *keys_18; /* +24: five keys */
};

#endif
