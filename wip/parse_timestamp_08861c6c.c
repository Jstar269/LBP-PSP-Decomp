/* LBPMATCH module=EBOOT.BIN start=0x08861c6c end=0x08861d7c symbol=FUN_08861c6c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
extern char DAT_08bcbe24[];
extern unsigned int strlen(const char *s);
extern char *strcpy(char *dst, const char *src);
extern int FUN_08888428(char *text, const char *delims, char **out, int limit);
extern unsigned long long FUN_088884a4(const char *s);

struct Req_08861c6c {
    int unk_00;
    int status;
};

struct Obj_08861c6c {
    char unk_00[200];
    int state;
    char unk_cc[208 - 204];
    long long time_ms;
    struct Req_08861c6c req;
    char unk_e0[422 - 224];
    char body[4];
};

extern long long FUN_08b95a90(long long a, long long b);

void FUN_08861c6c(struct Obj_08861c6c *self)
{
    if (self->req.status != 6) {
        self->state = 3;
        return;
    }
    {
        char *parts[12];
        int len = (int)strlen(self->body);
        char buf[len + 1];
        int count;
        strcpy(buf, self->body);
        count = FUN_08888428(buf, DAT_08bcbe24, parts, 12);
        self->time_ms = 0;
        if (count >= 3 && parts[2][0] != '\0') {
            long long val = (long long)FUN_088884a4(parts[2]);
            if (val != 0)
                self->time_ms = FUN_08b95a90(val, 1000LL);
        }
        self->state = 2;
    }
}
// NEAR 13 instrs (67/68 words): retail calls __muldi3 (FUN_08b95a90) instead of inline multu/madd for val*1000 and orders status!=6 check differently; ruled out ulonglong vs longlong, early return, Req substruct.
// near miss from lane ad1227-m07 (unreviewed)
