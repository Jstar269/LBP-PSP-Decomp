/* LBPMATCH module=EBOOT.BIN start=0x088cd084 end=0x088cd2d4 symbol=FUN_088cd084 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (624/592 bytes, 143 instructions differ); names and types await human review. */
extern void FUN_089757c0(int);
extern unsigned int FUN_088d7f9c(void);
extern void FUN_088f71f0(unsigned int, unsigned char);

struct Key20_088cd084 {
    unsigned int words[5];
};

struct Name16_088cd084 {
    unsigned char b[16];
};

struct Table_088cd084 {
    unsigned char pad_00[61];
    unsigned char count;
    unsigned char pad_3e[2];
    unsigned int flags;
    unsigned char pad_44[1012];
    struct Name16_088cd084 entries[250];
};

static inline void copy_key16_088cd084(struct Name16_088cd084 *dst, struct Key20_088cd084 key)
{
    struct Key20_088cd084 tmp = key;
    __builtin_memcpy(dst, &tmp, sizeof(*dst));
}

static inline void copy_name16_088cd084(struct Name16_088cd084 *dst, struct Name16_088cd084 src)
{
    struct Name16_088cd084 tmp = src;
    __builtin_memcpy(dst, &tmp, sizeof(*dst));
}

static inline int eq16_088cd084(const char *entry, struct Key20_088cd084 key)
{
    const char *p = (const char *)&key;
    const char *end = p + 16;
    do {
        if (*p++ != *entry++)
            return 0;
    } while (p != end);
    return 1;
}

static inline int matches_088cd084(const char *entry, struct Key20_088cd084 key)
{
    return eq16_088cd084(entry, key);
}

void FUN_088cd084(struct Table_088cd084 *table, const void *key_ptr, unsigned char add)
{
    struct Key20_088cd084 key;
    __builtin_memcpy(&key, key_ptr, sizeof(key));
    if (add) {
        FUN_089757c0(65);
        if (table->count >= 250)
            return;
        copy_key16_088cd084(&table->entries[table->count++], key);
    } else {
        unsigned int i;
        FUN_089757c0(66);
        for (i = 0; i < table->count; i++) {
            if (matches_088cd084((const char *)table->entries[i].b, key)) {
                copy_name16_088cd084(&table->entries[i], table->entries[--table->count]);
                goto dirty;
            }
        }
        return;
    }
dirty:
    table->flags |= 2;
    FUN_088f71f0(FUN_088d7f9c(), 0);
}

// Near miss: 624/592 bytes (156/148 words); 143 instructions differ.
// Confirmed: Name16 (unsigned char b[16]) and Key20 passed by value to helpers reproduce unaligned lwl/lwr + swl/swr copies and lb byte compare loop.
// Remaining: extra stack temp pushes frame from 128 to 192 bytes; eq16 emits countdown instead of end-pointer comparison.
// Ruled out: extra copy_key16 wrapper layer; unsigned char vs const char pointer loops.
// near miss from lane ad1227-b02 (unreviewed)
