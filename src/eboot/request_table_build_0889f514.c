/* LBPMATCH module=EBOOT.BIN start=0x0889f514 end=0x0889f5f8 symbol=FUN_0889f514 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Entry_0889f514 {
    const void *unk_00;
    int unk_04;
};

struct Table_0889f514 {
    int count;
    struct Entry_0889f514 entries[1];
};

struct Request_0889f514 {
    struct Table_0889f514 *table;
    unsigned unk_04;
    unsigned size;
    int unk_0c;
    int table_size;
    int unk_14;
    int unk_18;
    int count;
    int unk_20;
    int unk_24[3];
    int *unk_30;
    int unk_34[2];
    const void **unk_3c;
};

extern void *FUN_08a9e4a4(unsigned size, int, int);
extern void *memset(void *, int, unsigned);
extern void FUN_0889a8d0(const char *format, ...);
extern void FUN_0889f290(void);

/* Allocates the request's block and writes its table of pairs. */
void FUN_0889f514(struct Request_0889f514 *self)
{
    int table_size;
    unsigned size;
    struct Table_0889f514 *table;
    struct Entry_0889f514 *entry;
    int i;

    self->unk_20 = 1;
    table_size = self->count * sizeof(struct Entry_0889f514) + 4;
    size = table_size + self->unk_04 + 16;
    self->table = FUN_08a9e4a4(size, 0, 0);
    self->size = size;
    memset(self->table, 0, size);
    FUN_0889a8d0(" Memory Allocated Size = %u \n", self->size);
    table = self->table;
    entry = table->entries;
    self->table_size = table_size;
    self->unk_18 = 0;
    table->count = self->count;
    for (i = 0; i < self->count; i++, entry++) {
        int first = self->unk_30[i];
        const void *second = self->unk_3c[i];
        entry->unk_04 = first;
        entry->unk_00 = second;
    }
    FUN_0889f290();
}
