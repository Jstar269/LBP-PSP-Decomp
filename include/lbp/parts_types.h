#ifndef PARTS_TYPES_H
#define PARTS_TYPES_H
/* Input words and expanded floating point parts. */
struct PackedWords {
  unsigned int a;
  int b;
};
struct ExpandedParts {
  unsigned int n;
  unsigned sign;
  int normal_exp;
  unsigned pad_0c;
  unsigned long long fraction;
};
extern void FUN_08b978f8(struct PackedWords *in, struct ExpandedParts *out);

#endif
