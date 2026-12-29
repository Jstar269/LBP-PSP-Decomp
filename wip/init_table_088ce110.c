/* LBPMATCH module=EBOOT.BIN start=0x088ce110 end=0x088ce2a8 symbol=FUN_088ce110 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (392/408 bytes, 128/128 stack exact, 62 instructions differ); names and types await human review. */
extern void *memset(void *, int, unsigned);
extern char DAT_08bb4318[];

struct Key_088ce110 {
    unsigned int words[5];
};

struct Table_088ce110 {
    unsigned char pad_00[61];
    unsigned char count;
    unsigned char pad_3e[1018];
    unsigned char entries[250][16];
};

struct Manager_088ce110 {
    unsigned char pad_00[0x1c4];
    struct Table_088ce110 *table;
};

extern struct Manager_088ce110 *DAT_08beed14;
extern void FUN_088399bc(unsigned short *buf, int n, const char *fmt, struct Key_088ce110 key);

struct Obj_088ce110 {
    struct Key_088ce110 key;
    unsigned short text[17];
    unsigned char pad_36[10];
    unsigned int flags;
    unsigned char pad_44[12];
    unsigned char buf_50[1000];
    unsigned char buf_438[4000];
};

static inline int eq16_088ce110(struct Key_088ce110 a, const char *b)
{
    const char *p = (const char *)&a;
    const char *end = p + 16;
    do {
        if (*p++ != *b++)
            return 0;
    } while (p != end);
    return 1;
}

static inline int is_listed_088ce110(struct Table_088ce110 *table, struct Key_088ce110 key)
{
    unsigned char i;
    for (i = 0; i < table->count; i++) {
        if (eq16_088ce110(key, (const char *)table->entries[i]))
            return 1;
    }
    return 0;
}

void FUN_088ce110(struct Obj_088ce110 *self)
{
    struct Key_088ce110 key;
    memset(self->buf_50, 0, sizeof(self->buf_50));
    memset(self->buf_438, 0, sizeof(self->buf_438));
    key = self->key;
    FUN_088399bc(self->text, 17, DAT_08bb4318, key);
    self->key = key;
    if (is_listed_088ce110(DAT_08beed14->table, key))
        self->flags |= 0x10;
    else
        self->flags &= ~0x10;
}

// Near miss: 392/408 bytes (98/102 words); exact 128-byte stack frame, first diff at +0x30.
// Confirmed: Key_088ce110 passed by value to FUN_088399bc, is_listed_088ce110, and eq16_088ce110 reproduces the 128-byte frame and 4 stack copies (sp+40, sp+60, sp+80, sp+0).
// Remaining: eq16 loop still compiles to countdown or different branch order; stack slots slightly permuted.
// Ruled out: unsigned char loop vs char pointer while/do-while (all still within 392-396/408 bytes).
// near miss from lane ad1227-b02 (unreviewed)
