#ifndef LBP_NAME_ENTRY_0898E428_H
#define LBP_NAME_ENTRY_0898E428_H

/* An entry with a text and two further 28-byte members, all three emptied by FUN_0898e428. */
struct EntryTarget_0898e428;
struct EntryTargetVtable_0898e428 { void *unk_00[2]; void (*finished)(struct EntryTarget_0898e428 *, int failed); };
struct EntryTarget_0898e428 { const struct EntryTargetVtable_0898e428 *vtable; };

/* The text class of text_concat.h, as C sees it: the view, then the storage. */
struct Text24 { const char *text; int length; char *start; char unk_0c[12]; };
struct Buffer28_0898e428 { char unk_00[28]; };

struct NameEntry_0898e428 {
  struct EntryTarget_0898e428 *target;
  int unk_04;
  struct Text24 name;
  struct Buffer28_0898e428 unk_20;
  struct Buffer28_0898e428 unk_3c;
  int unk_58;
};

extern void FUN_08921858(struct Buffer28_0898e428 *buffer);
extern void FUN_08a9c6b0(struct Text24 *text, int);

#endif
