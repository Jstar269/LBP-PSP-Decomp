#ifndef LBP_RD4A_CLEARABLE_H
#define LBP_RD4A_CLEARABLE_H

/* Block whose reset routine zeroes a flag byte and ten words (two per-class copies share this layout). */
struct ClearableBlock {
  unsigned int unk_00;
  union {
    unsigned char flag_04;   /* the first character: the reset empties the name */
    char name_04[0x50];
  };
  float unk_54;              /* +0x54: x, y, z of a position */
  float unk_58;
  float unk_5c;
  unsigned int unk_60;
  unsigned int unk_64;
  unsigned int unk_68;
  float unk_6c;        /* an angle in radians */
  unsigned int unk_70;
};

#endif
