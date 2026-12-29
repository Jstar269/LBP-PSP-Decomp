/* LBPMATCH module=EBOOT.BIN start=0x0898ec18 end=0x0898ed18 symbol=FUN_0898ec18 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/name_entry_0898e428.h"

struct Result_0898ec18 { char unk_00[40]; int size; char unk_2c[8]; int failed; };
struct ResultHolder_0898ec18 { struct Result_0898ec18 *result; };
extern int DAT_08be8600;
extern char *strncpy(char *dst, const char *src, unsigned n);
extern void FUN_089e7130(int, int, int *request);

void FUN_0898ec18(struct ResultHolder_0898ec18 *holder, struct NameEntry_0898e428 *entry)
{
  int request[3];
  char name[68];
  struct EntryTarget_0898e428 *target;
  struct Buffer28_0898e428 *second = &entry->unk_3c;
  struct Buffer28_0898e428 *first = &entry->unk_20;
  struct Text24 *text = &entry->name;
  if (holder->result->failed != 0) {
    entry->unk_58 = 0;
    FUN_08921858(first);
    FUN_08921858(second);
    FUN_08a9c6b0(text, 1);
    target = entry->target;
    entry->unk_04 = 0;
    if (target != 0)
      target->vtable->finished(target, 1);
  } else {
    request[1] = 640;
    request[0] = 0;
    request[2] = holder->result->size - 25;
    strncpy(name, text->start, entry->name.length + 1);
    FUN_089e7130(DAT_08be8600, entry->unk_58, request);
    entry->unk_58 = 0;
    FUN_08921858(first);
    FUN_08921858(second);
    FUN_08a9c6b0(text, 1);
    target = entry->target;
    entry->unk_04 = 0;
    if (target != 0)
      target->vtable->finished(target, 0);
  }
}
// The tail (clear f4, call slot 2) is written out in both arms with its constant; cross-jumping merges the two copies and the store then stays before the null test.
