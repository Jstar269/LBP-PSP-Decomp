/* LBPMATCH module=EBOOT.BIN start=0x088d6780 end=0x088d68c0 symbol=FUN_088d6780 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct Key_088d6780 { char bytes[20]; };
struct Words_088d6780 { unsigned int a, b, c, d, e; };
struct __attribute__((packed)) PackedWords_088d6780 { unsigned int a, b, c, d, e; };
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
    unsigned int a = DAT_08bee778.a, b = DAT_08bee778.b, c = DAT_08bee778.c, d = DAT_08bee778.d, e = DAT_08bee778.e;
    self->words.a = a;
    self->words.b = b;
    self->words.c = c;
    self->words.d = d;
    self->words.e = e;
    FUN_088d5f9c(self, 0, 64);
    self->flags = (self->flags | 0x20) & 0xffe5ffff;
    if (self->state == 3 || self->state == 5 || self->state == 4)
        DAT_08beecb2 = 1;
    else if (self->state != 2)
        self->flags |= 0x8000;
}
// 1 word (2 in place): only `lwr t2, 16(v0)` and `lwr t1, 12(v0)` are swapped at +0xb4..+0xbc.
// Ruled out: int vs unsigned int, switch vs if/else, gcc404xsg-Os/gcc404x-Os, 12+8/16+4/8+12 splits,
// swapping load/store order of d and e, helper set_words(), const reference, self->key = src->info->key.
// improved by lane ad1227-m03 (unreviewed): 22 -> 1 differing word
// improved by lane ad1227-m03 (unreviewed): 22 -> 2 differing words
