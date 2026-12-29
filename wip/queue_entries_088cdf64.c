/* LBPMATCH module=EBOOT.BIN start=0x088cdf64 end=0x088ce110 symbol=FUN_088cdf64 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (460/428 bytes, 42 instructions differ); names and types await human review. */
extern void *DAT_08beee0c;
extern void FUN_088e666c(void *, int, void *);

struct Key20_088cdf64 {
    unsigned int words[5];
};

struct Out_088cdf64 {
    struct Key20_088cdf64 key;
    unsigned char flag;
};

struct Node_088cdf64 {
    struct Node_088cdf64 *next;
    struct Node_088cdf64 *prev;
    unsigned char data[20];
};

struct ListOwner_088cdf64 {
    unsigned char pad_00[28];
    struct Node_088cdf64 head;
};

struct Table_088cdf64 {
    unsigned char pad_00[61];
    unsigned char count;
    unsigned char pad_3e[1018];
    unsigned char entries[250][16];
};

static inline int eq16_088cdf64(struct Key20_088cdf64 key, const char *entry)
{
    const char *p = (const char *)&key;
    const char *end = p + 16;
    do {
        if (*p++ != *entry++)
            return 0;
    } while (p != end);
    return 1;
}

static inline int is_listed_088cdf64(struct Table_088cdf64 *table, struct Key20_088cdf64 key)
{
    unsigned char i;
    for (i = 0; i < table->count; i++) {
        if (eq16_088cdf64(key, (const char *)table->entries[i]))
            return 1;
    }
    return 0;
}

unsigned int FUN_088cdf64(struct Table_088cdf64 *table, struct ListOwner_088cdf64 *list, unsigned int limit)
{
    unsigned int count = 0;
    struct Node_088cdf64 *end;
    struct Node_088cdf64 *node;
    if (limit == 0)
        return 0;
    end = &list->head;
    for (node = list->head.next; node != end; node = node->next) {
        struct Key20_088cdf64 key;
        __builtin_memcpy(&key, node->data, sizeof(key));
        if (!is_listed_088cdf64(table, key)) {
            struct Out_088cdf64 out;
            __builtin_memcpy(&out.key, node->data, sizeof(out.key));
            out.flag = 0;
            count++;
            FUN_088e666c(DAT_08beee0c, 12, &out);
            if (count >= limit)
                return count;
        }
    }
    return count;
}

// Near miss: 460/428 bytes (115/107 words); 42 instructions differ.
// Confirmed: Key20 passed by value to is_listed_088cdf64 and eq16_088cdf64 matches the 4 stack copies and lb byte compare loop.
// Remaining: 160 vs 144 stack bytes (out copy at sp+80 vs reused slots), eq16 emits countdown li a1,16 instead of ai a2,sp,16; beql a1,a2.
// Ruled out: int index loop, unsigned char pointer loop, char while/do-while loops.
// near miss from lane ad1227-b02 (unreviewed)
