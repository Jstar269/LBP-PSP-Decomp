/* LBPMATCH module=EBOOT.BIN start=0x088b2fb8 end=0x088b3098 symbol=FUN_088b2fb8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp9c, Claude Sonnet 5.5); exact match verified; names and types await human review. */
typedef struct Pool {
  char *block;
  char **slots;
  int count;
  int used;
  int pad;
  unsigned char flag;
} Pool;
extern void FUN_08adb8a4(void *);
extern char *FUN_08adb810(unsigned size, int align, int a, int b);

void FUN_088b2fb8(Pool *p, int n, unsigned char flag)
{
  if (p->block != 0) {
    FUN_08adb8a4(p->block);
  }
  p->block = 0;
  p->slots = 0;
  p->count = n;
  p->used = 0;
  if (n > 0) {
    char *b = FUN_08adb810(((n * 24 + 15) & ~15u) + n * 4, 16, 0, 0);
    int cnt = p->count;
    char **s = (char **)(b + ((cnt * 24 + 15) & ~15u));
    int i;
    p->block = b;
    p->slots = s;
    for (i = 0; i < cnt; i++) {
      s[i] = p->block + i * 24;
    }
  }
  p->flag = flag;
}
