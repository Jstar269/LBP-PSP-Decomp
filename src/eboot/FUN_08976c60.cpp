/* LBPMATCH module=EBOOT.BIN start=0x08976c60 end=0x08976d18 symbol=FUN_08976c60 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; MATCH-PENDING matching idiom: the first word of the text is copied by a base class; names and types await human review. */
#include "lbp/counted_text_08976458.h"

inline void *operator new(unsigned, void *p) { return p; }

struct TextHead_08976c60 {
  unsigned first;
  TextHead_08976c60(const TextHead_08976c60 &other) : first(other.first) {}
};
/* Record_08976458 with its copy constructor. */
struct Text_08976c60 : TextHead_08976c60 {
  unsigned second;
  void *data;
  Count_08976458 *count;

  void set(unsigned new_second, void *new_data, Count_08976458 *new_count)
  {
    count = new_count;
    second = new_second;
    data = new_data;
    retainMessage(count);
  }
  Text_08976c60(const Text_08976c60 &other) : TextHead_08976c60(other) { set(other.second, other.data, other.count); }
};
struct Entry_08976c60 {
  Text_08976c60 text;
  int unk_10;
  int unk_14;
  unsigned char unk_18, unk_19, unk_1a;
  short unk_1c, unk_1e;
  Entry_08976c60(const Text_08976c60 &t, int a, int b, int c)
    : text(t), unk_10(a), unk_14(0), unk_18(b), unk_19(0), unk_1a(c), unk_1c(0), unk_1e(0) {}
};

extern "C" void FUN_08976c60(Entry_08976c60 *self, const Text_08976c60 &text, int a, int b, int c)
{
  new (self) Entry_08976c60(text, a, b, c);
}
// A constructor with an initialiser list in member order gives the order of the last stores (sh 30, sw 20, sb 25, sh 28). The first word is copied by a base class; the other three
// go through an inline setter that stores the pointer first.
