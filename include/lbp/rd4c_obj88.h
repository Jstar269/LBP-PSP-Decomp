#ifndef LBP_RD4C_OBJ88_H
#define LBP_RD4C_OBJ88_H

/* Object whose +0x88 word and +0x90 float are forwarded to FUN_0897f268 (FUN_0897f480 / FUN_0897f498). */
struct Rd4cObj88 {
  int unk_00, score, limit;
  char pad_0c[8];
  int *unk_14;
  char pad_18[4];
  float unk_1c;
  char pad_20[12];
  int *unk_2c, *unk_30;
  char pad_34[4];
  struct Picture_08966210 *picture;
  char pad_3c[4];
  float unk_40;
  char pad_44[8];
  float unk_4c;
  char pad_50[16];
  int *unk_60;
  char pad_64[4];
  float unk_68;
  char pad_6c[12];
  struct Widget_0896b048 *widget;
  char pad_7c[4];
  float hideTime;
  char pad_84[4];
  int *unk_88;       /* +0x88: passed through */
  char unk_8c[4];
  float unk_90;      /* +0x90: its address is passed through */
};

#endif
