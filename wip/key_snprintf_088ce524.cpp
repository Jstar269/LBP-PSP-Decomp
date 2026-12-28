/* LBPMATCH module=EBOOT.BIN start=0x088ce524 end=0x088ce628 symbol=FUN_088ce524 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct __attribute__((packed)) Id_088ce524 { int w[5]; };
struct __attribute__((packed)) Fields_088ce524 { int a, b, c, d, e; };
struct __attribute__((aligned(4))) Words_088ce524 { char b[20]; };
struct Item_088ce524 {
    Words_088ce524 words;
    unsigned short title[22];
    unsigned int flags;
};
struct Key_088ce524;
extern const char DAT_08bb4318[];
extern "C" int strcmp(const char *a, const char *b);
extern "C" void FUN_088399bc(unsigned short *buf, int n, const char *fmt, const Key_088ce524 *key);

struct Key_088ce524 {
    int a, b, c, d, e;
};
struct __attribute__((packed)) Raw_088ce524 {
    Key_088ce524 k;
};
struct Obj_088ce524 {
    Key_088ce524 key;
    unsigned short title[22];
    unsigned int flags;
    void rename(const Key_088ce524 &k)
    {
        FUN_088399bc(title, 17, DAT_08bb4318, &k);
        key = k;
        flags |= 2;
    }
};
extern "C" void FUN_088ce524(Obj_088ce524 *self, Raw_088ce524 raw)
{
    Key_088ce524 name = raw.k;
    if (strcmp((const char *)self, (const char *)&name)) {
        self->rename(raw.k);
    }
}
// near miss: 260 bytes; retail makes the second (dead) 20-byte copy after strcmp, inside the branch.
// near miss from lane ad1227-m03 (unreviewed)
