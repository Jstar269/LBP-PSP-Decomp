/* LBPMATCH module=EBOOT.BIN start=0x08925434 end=0x08925514 symbol=FUN_08925434 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_init_088b2fb8.c; exact match verified; names and types await human review. */
typedef struct Pool_08925434 {
    char *block;
    char **slots;
    int count;
    int used;
    int unk_10;
    unsigned char flag;
} Pool_08925434;

extern void FUN_08adb8a4(void *);
extern char *FUN_08adb810(unsigned size, int align, int a, int b);

void FUN_08925434(Pool_08925434 *p, int n, unsigned char flag)
{
    if (p->block != 0) {
        FUN_08adb8a4(p->block);
    }
    p->block = 0;
    p->slots = 0;
    p->count = n;
    p->used = 0;
    if (n > 0) {
        char *b = FUN_08adb810(((n * 120 + 15) & ~15u) + n * 4, 16, 0, 0);
        int cnt = p->count;
        char **s = (char **)(b + ((cnt * 120 + 15) & ~15u));
        int i;
        p->block = b;
        p->slots = s;
        for (i = 0; i < cnt; i++) {
            s[i] = p->block + i * 120;
        }
    }
    p->flag = flag;
}
