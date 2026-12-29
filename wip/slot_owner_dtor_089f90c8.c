/* LBPMATCH module=EBOOT.BIN start=0x089f90c8 end=0x089f91a0 symbol=FUN_089f90c8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
/* The owner of a table of 3000 items, their free list and a word table (its instance is at 0x08be84a4). */
enum { SlotCount = 3000, WordCount = 2560 };

struct SlotItem {
    int unk_00;
    void *vt_04;
    int unk_08[3];
    void *vt_14;
    int unk_18[14];
};

struct SlotPool {
    unsigned short used;
    unsigned short capacity;
    unsigned char owned;
    unsigned char unk_05[3];
    struct SlotItem *items;
    unsigned short order[SlotCount];   /* the items in use come first */
    unsigned short place[SlotCount];   /* an item's place in order */
};

struct WordTable {
    int count;
    int unk_04;
    void *entries;
    int unk_0c;
    int *words;
    int *cursor;
};

struct SlotOwner_089f90c8 {
    struct WordTable *table;
    int unk_04[5];
    int unk_18;
    int words[WordCount];
    int unk_281c;
    int unk_2820;
    int unk_2824;
    int unk_2828;
    unsigned char unk_282c;
    unsigned char unk_282d[3];
    struct SlotPool pool;
    int unk_571c;
};

extern struct SlotOwner_089f90c8 *DAT_08be84a4;

extern char DAT_08bc2bb8[];
extern void FUN_08a9e0c4(void *);
extern void FUN_08a9e0cc(void *);
extern void FUN_08adb8a4(void *);

static inline void destroyTable(struct WordTable *table)
{
    if (table) {
        if (table->words)
            FUN_08a9e0c4(table->words);
        if (table->entries)
            FUN_08a9e0c4(table->entries);
        FUN_08a9e0cc(table);
    }
}

static inline void clearItems(struct SlotPool *pool, struct SlotItem *items)
{
    int count = pool->used;
    int i;
    for (i = 0; i < count; ++i) {
        struct SlotItem *item = &items[pool->order[i]];
        item->vt_04 = DAT_08bc2bb8;
        item->vt_14 = DAT_08bc2bb8;
    }
}

static inline void destroyPool(struct SlotPool *pool)
{
    struct SlotItem *items = pool->items;
    if (pool->owned)
        clearItems(pool, items);
    if (items)
        FUN_08adb8a4(items);
}

void FUN_089f90c8(struct SlotOwner_089f90c8 *self)
{
    destroyTable(self->table);
    destroyPool(&self->pool);
    DAT_08be84a4 = 0;
}
// near miss: 52/54 words, 20 differ (-O2). What differs: the loop: retail loads the high half of the vtable address outside and adds the low half inside, and counts up to the bound; ours has the whole address outside. The profile is -O2, not -Os.
// Ruled out: -Os (33 words).
// near miss from lane ad1227-m11 (unreviewed)
