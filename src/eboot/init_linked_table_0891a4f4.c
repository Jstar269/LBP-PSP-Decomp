/* LBPMATCH module=EBOOT.BIN start=0x0891a4f4 end=0x0891a58c symbol=FUN_0891a4f4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-oc, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd3b_list.h"

struct Entry_0891a4f4 {
    char unk_00[0x28];
    int value;
    int unk_2c;
};

struct Table_0891a4f4 {
    struct ListLink first, second;
    struct Entry_0891a4f4 *entry;
    int count;
    int slots[61];
    int unk_10c;
    struct ListLink tail;
};

extern void *FUN_08a9e838(unsigned int size);
extern void *memset(void *dst, int value, unsigned int count);

static inline void initList(struct ListLink *head)
{
    head->next = head;
    head->prev = head;
}

void FUN_0891a4f4(struct Table_0891a4f4 *table)
{
    initList(&table->first);
    initList(&table->second);
    initList(&table->tail);

    struct Entry_0891a4f4 *entry = FUN_08a9e838(sizeof(*entry));
    memset(entry, 0, sizeof(*entry));
    entry->value = 79;
    table->entry = entry;
    table->count = 0;
    table->unk_10c = 0;
    int i;
    for (i = 0; i < 61; ++i)
        table->slots[i] = -1;
}
