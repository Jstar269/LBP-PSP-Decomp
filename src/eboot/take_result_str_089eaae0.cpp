/* LBPMATCH module=EBOOT.BIN start=0x089eaae0 end=0x089eabd8 symbol=FUN_089eaae0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"

struct Result_089eaae0 {
  char unk_00[36];
  int unk_24;
  unsigned short *text;
  int unk_2c;
};
struct Request_089eaae0 {
  char unk_00[36];
  int unk_24;
  char unk_28[20];
  Result_089eaae0 *result;
};
struct RequestRef_089eaae0 {
  Request_089eaae0 *request;
};

static inline int textLength(const unsigned short *text)
{
  if (!text)
    return 0;
  const unsigned short *end = text;
  while (*end != 0)
    end++;
  return end - text;
}

/* Returns a copy of the request's text (or 0) and frees the text. */
extern "C" unsigned short *FUN_089eaae0(void *, RequestRef_089eaae0 *ref)
{
  unsigned short *copy = 0;
  if (ref->request->unk_24 == 0) {
    Result_089eaae0 *result = ref->request->result;
    if (result->unk_2c == 2) {
      unsigned short *text = result->text;
      copy = new unsigned short[textLength(text) + 1];
      unsigned short *to = copy;
      const unsigned short *from = text;
      while (*from != 0)
        *to++ = *from++;
      *to = 0;
    }
    if (result->text) {
      delete[] result->text;
      result->text = 0;
    }
    result->unk_24 = 0;
  }
  DAT_08bf03b8->unk_88 = 0;
  return copy;
}
