/* LBPMATCH module=EBOOT.BIN start=0x089f9db4 end=0x089f9f10 symbol=FUN_089f9db4 lang=c99 cc=gcc404xs-Os */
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

extern void *FUN_08adb810(unsigned size, int alignment, int a2, int a3);
extern void *FUN_08a9e838(unsigned size);
extern void *FUN_08a9e824(unsigned size);
extern void FUN_089f1a64(int id);
extern void FUN_089f19c0(int id);

static inline void resetPool(struct SlotPool *pool)
{
    unsigned short i;
    for (i = 0; i < SlotCount; ++i)
        pool->order[i] = i;
    for (i = 0; i < pool->capacity; ++i)
        pool->place[pool->order[i]] = i;
}

static inline void initPool(struct SlotPool *pool)
{
    pool->capacity = SlotCount;
    pool->owned = 1;
    pool->used = 0;
    resetPool(pool);
    pool->items = FUN_08adb810(SlotCount * sizeof(struct SlotItem), 16, 0, 0);
}

static inline struct WordTable *makeTable(void)
{
    struct WordTable *table = FUN_08a9e838(sizeof(struct WordTable));
    table->count = WordCount;
    table->unk_04 = 0;
    table->unk_0c = 0;
    table->entries = FUN_08a9e824(WordCount * 12);
    table->words = table->cursor = FUN_08a9e824(WordCount * sizeof(int));
    table->unk_04 = 0;
    return table;
}

void FUN_089f9db4(struct SlotOwner_089f90c8 *self)
{
    int i;
    DAT_08be84a4 = self;
    self->unk_282c = 0;
    self->unk_2828 = 0;
    initPool(&self->pool);
    self->unk_571c = 0;
    FUN_089f1a64(21);
    self->unk_18 = 0;
    for (i = 0; i != 5; ++i)
        self->unk_04[i] = 0;
    self->unk_281c = 0;
    for (i = 0; i != WordCount; ++i)
        self->words[i] = 0;
    self->table = makeTable();
    self->unk_2820 = 0;
    self->unk_2824 = 0;
    FUN_089f19c0(21);
}
// near miss: 85/87 words, 79 differ at -Os; a variant at -O2 is 6 instructions off in an aligned comparison (try/w/so2_089f9db4_best.c). What differs: the two loops over the item order.
// Ruled out: unsigned short, int and unsigned count, for against do.
// near miss from lane ad1227-m11 (unreviewed)
