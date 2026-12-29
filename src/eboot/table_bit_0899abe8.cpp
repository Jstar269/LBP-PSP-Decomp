/* LBPMATCH module=EBOOT.BIN start=0x0899abe8 end=0x0899acf4 symbol=FUN_0899abe8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/rd4c_uintpair.h"
extern "C" bool FUN_0899a3c4(const Rd4cUIntPair *a, const Rd4cUIntPair *b);

struct BitRec_0899abe8 {
  Rd4cUIntPair key;
  int bits_off;
  int unk_0c;
  short unk_10;
  short unk_12;
  BitRec_0899abe8(unsigned int a, unsigned int b)
  {
    key.first = a;
    key.second = b;
    bits_off = -1;
    unk_10 = -1;
    unk_12 = -1;
  }
  bool bit(int idx) const
  {
    const unsigned char *base = reinterpret_cast<const unsigned char *>(this) + bits_off;
    return (base[idx / 8] >> (idx % 8)) & 1;
  }
};
struct Table_0899abe8 {
  int unk_00;
  int count;
  int data_off;
  BitRec_0899abe8 *begin()
  {
    return reinterpret_cast<BitRec_0899abe8 *>(reinterpret_cast<char *>(this) + data_off);
  }
};
inline BitRec_0899abe8 *lower_bound_0899abe8(BitRec_0899abe8 *first, BitRec_0899abe8 *last, const BitRec_0899abe8 &val)
{
  int len = last - first;
  while (len > 0) {
    int half = len >> 1;
    BitRec_0899abe8 *mid = first + half;
    if (FUN_0899a3c4(&mid->key, &val.key)) {
      first = mid + 1;
      len = len - half - 1;
    } else {
      len = half;
    }
  }
  return first;
}
extern "C" int FUN_0899abe8(Table_0899abe8 *t, unsigned int a, unsigned int b, int bit_idx)
{
  BitRec_0899abe8 key(a, b);
  BitRec_0899abe8 *begin = t->begin();
  BitRec_0899abe8 *p = lower_bound_0899abe8(begin, begin + t->count, key);
  return p->bit(bit_idx);
}
