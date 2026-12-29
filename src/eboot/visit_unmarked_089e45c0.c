/* LBPMATCH module=EBOOT.BIN start=0x089e45c0 end=0x089e4644 symbol=FUN_089e45c0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd2a_list.h"

struct Entry_089e45c0 { char unk_000[860]; void *unk_35c; char unk_360[8]; unsigned flags; };
struct Owner_089e45c0 { char unk_00[140]; struct ListNode items; };
extern char DAT_08bf31c4;
extern void FUN_089e3d90(struct Owner_089e45c0 *, struct Entry_089e45c0 *);
extern void FUN_089e3f70(struct Owner_089e45c0 *);
extern void FUN_089e444c(struct Owner_089e45c0 *);

static inline int isMarked(const struct Entry_089e45c0 *entry)
{
    return entry->unk_35c == &DAT_08bf31c4 || (entry->flags & 4) != 0;
}

void FUN_089e45c0(struct Owner_089e45c0 *self)
{
    struct ListNode *end = &self->items;
    struct ListNode *node = self->items.next;
    while (node != end) {
        struct Entry_089e45c0 *entry = node->data;
        node = node->next;
        if (!isMarked(entry))
            FUN_089e3d90(self, entry);
    }
    FUN_089e3f70(self);
    FUN_089e444c(self);
}
