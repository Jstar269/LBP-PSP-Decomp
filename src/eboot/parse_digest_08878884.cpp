/* LBPMATCH module=EBOOT.BIN start=0x08878884 end=0x088789c8 symbol=FUN_08878884 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the digest is indexed through the address of its first byte, which adds the index at each store. */
extern "C" unsigned strlen(const char *);
extern "C" void *memset(void *, int, unsigned);

struct ResourceKey_08878884 {
    char unk_00[12];
    unsigned char digest[20];
};

static inline unsigned char hexDigit(char c)
{
    if ((unsigned char)(c - '0') < 10)
        return c - '0';
    if ((unsigned char)(c - 'A') < 26)
        return c - 'A' + 10;
    if ((unsigned char)(c - 'a') < 26)
        return c - 'a' + 10;
    return 255;
}

/* Reads the 40 hexadecimal digits of a key; a wrong digit clears it. */
extern "C" bool FUN_08878884(ResourceKey_08878884 *self, const char *text)
{
    if (strlen(text) + 1 < 41)
        return false;
    for (int i = 0; i != 20; ++i) {
        const char *digits = text + 2 * i;
        unsigned char value = hexDigit(digits[0]);
        if (value >= 16) {
            memset(self->digest, 0, sizeof(self->digest));
            return false;
        }
        value <<= 4;
        unsigned char low = hexDigit(digits[1]);
        if (low >= 16) {
            memset(self->digest, 0, sizeof(self->digest));
            return false;
        }
        value |= low;
        (&self->digest[0])[i] = value;
    }
    return true;
}
