#ifndef LBP_NAME_ENTRY_0898E428_H
#define LBP_NAME_ENTRY_0898E428_H

/* An entry with a text and two further 28-byte members, all three emptied by FUN_0898e428. */
#ifdef __cplusplus
struct EntryTarget_0898e428 {
  virtual void unk_v0();
  virtual void unk_v1();
  virtual void finished(bool failed);
};
extern const char *DAT_08bdb7f8;
#else
struct EntryTarget_0898e428;
struct EntryTargetVtable_0898e428 { void *unk_00[2]; void (*finished)(struct EntryTarget_0898e428 *, int failed); };
struct EntryTarget_0898e428 { const struct EntryTargetVtable_0898e428 *vtable; };

#endif

/* The text class of text_concat.h: C++ takes the class itself, C sees the view, then the storage. */
#ifdef __cplusplus
#include "lbp/text_concat.h"
typedef Text Text24;
#else
typedef struct Text24 { const char *text; int length; char *start; char unk_0c[12]; } Text24;
#endif
struct Buffer28_0898e428 {
  int unk_00;
  void *data;
  int unk_08;
  int size;
  int unk_10;
  int unk_14;
  void (*release)(void *data);
};

struct NameEntry_0898e428 {
  struct EntryTarget_0898e428 *target;
  int unk_04;
  Text24 name;
  struct Buffer28_0898e428 unk_20;
  struct Buffer28_0898e428 unk_3c;
  int unk_58;
  int size;             /* +0x5c: counted when the free room is checked */
};

#ifdef __cplusplus
extern "C" {
#endif
extern void FUN_08921858(struct Buffer28_0898e428 *buffer);
extern void FUN_08a9c6b0(Text24 *text, int);
#ifdef __cplusplus
}
#endif

#endif
