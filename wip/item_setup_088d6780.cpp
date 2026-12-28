/* LBPMATCH module=EBOOT.BIN start=0x088d6780 end=0x088d68c0 symbol=FUN_088d6780 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct Key_088d6780 { char bytes[20]; };
struct Words_088d6780 { int w[5]; };
struct __attribute__((packed)) PackedWords_088d6780 { int w[5]; };
inline Words_088d6780 unpack_088d6780(const PackedWords_088d6780 &p)
{
    Words_088d6780 r;
    r.w[0] = p.w[0];
    r.w[1] = p.w[1];
    r.w[2] = p.w[2];
    r.w[3] = p.w[3];
    r.w[4] = p.w[4];
    return r;
}
struct Info_088d6780 {
    char unk_00[12];
    Key_088d6780 key;
};
struct Source_088d6780 {
    int unk_00;
    int unk_04;
    int id;
    int unk_0c;
    Info_088d6780 *info;
};
struct Sub_088d6780 {
    char unk_00[58];
    unsigned short code;
};
struct Mgr_088d6780 {
    char unk_00[452];
    Sub_088d6780 *sub;
};
struct Item_088d6780 {
    unsigned int flags;
    char unk_04[36];
    int state;
    char unk_2c[12];
    int id;
    Words_088d6780 words;
    Key_088d6780 key;
    char unk_64[26];
    unsigned short code;
};
extern Mgr_088d6780 *DAT_08beed14;
extern PackedWords_088d6780 DAT_08bee778;
extern char DAT_08beecb2;
extern "C" void FUN_088d5f9c(Item_088d6780 *item, int a, int b);

extern "C" void FUN_088d6780(Item_088d6780 *self, Source_088d6780 *src)
{
    self->id = src->id;
    __builtin_memcpy(self->key.bytes, src->info->key.bytes, sizeof(self->key.bytes));
    self->code = DAT_08beed14->sub->code;
    self->words = unpack_088d6780(DAT_08bee778);
    FUN_088d5f9c(self, 0, 64);
    self->flags = (self->flags | 0x20) & 0xffe5ffff;
    int state = self->state;
    if (state == 3 || state == 5 || state == 4)
        DAT_08beecb2 = 1;
    else if (state == 2) {
    } else
        self->flags |= 0x8000;
}
// near miss: final words-copy store order and switch tail (about 22 words).
// near miss from lane ad1227-m03 (unreviewed)
