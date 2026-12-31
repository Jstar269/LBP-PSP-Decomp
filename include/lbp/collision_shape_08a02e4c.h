#ifndef LBP_COLLISION_SHAPE_08A02E4C_H
#define LBP_COLLISION_SHAPE_08A02E4C_H
/* A collision shape as the pair filters see it. */

struct Material_08a02e4c {
  unsigned int flags;

  bool isFixed() const { return (flags & 8) != 0; }
};

struct Part_08a02e4c {
  char unk_00[0x40];
  Material_08a02e4c *material;
};

struct Shape_08a02e4c {
  char unk_00[0xb0];
  unsigned int flags;   /* +0xb0 */
  char unk_b4[0x18];
  Part_08a02e4c *part;  /* +0xcc */
  char unk_d0[0xc];
  int group;            /* +0xdc: -1 for none */

  bool isFixed() const { return (flags & 1) != 0; }
};

#endif
