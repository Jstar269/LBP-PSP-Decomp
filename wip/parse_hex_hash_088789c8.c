/* LBPMATCH module=EBOOT.BIN start=0x088789c8 end=0x08878ab8 symbol=FUN_088789c8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium), after wip/FUN_088789c8_088789c8.c; near miss, NOT exact. */
extern void *memset(void *dst, int c, unsigned int n);

struct Hash_088789c8 {
    unsigned char unk_00[12];
    unsigned char bytes[20];
};

static inline unsigned char hex_val(char c)
{
    if ((unsigned char)(c - '0') < 10)
        return (unsigned char)(c - '0');
    if ((unsigned char)(c - 'A') < 26)
        return (unsigned char)(c - 55);
    if ((unsigned char)(c - 'a') < 26)
        return (unsigned char)(c - 87);
    return 0xff;
}

void FUN_088789c8(struct Hash_088789c8 *self, const char *s)
{
    int i;
    for (i = 0; i < 20; i++) {
        unsigned char hi = hex_val(s[0]);
        if (hi < 16) {
            unsigned char hi_s = (unsigned char)(hi << 4);
            unsigned char lo = hex_val(s[1]);
            if (lo < 16) {
                self->bytes[i] = (unsigned char)(hi_s | lo);
                s += 2;
                continue;
            }
        }
        memset(self->bytes, 0, 20);
        return;
    }
}
// NEAR 9 instrs (61/60 words): retail keeps hash[i] un-strength-reduced (addu v0,a0,t0; sb v1,12(v0)) and shifts hi<<4 before lo parse; ruled out gcc410-Os, int/uint i, do-while, inverted if.
// near miss from lane ad1227-m07 (unreviewed)
