/* LBPMATCH module=EBOOT.BIN start=0x08a24670 end=0x08a2478c symbol=FUN_08a24670 lang=c99 cc=gcc404xs-O2 rodata=0x08bac1b8 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
struct GeList { uint *start; uint *cursor; uint size; };
extern struct GeList *DAT_08bdc188;
extern char DAT_08bac190[];
extern const float DAT_08bc3a64;
extern void FUN_089f7f74(const char *, int, int);
extern void sceKernelDcacheWritebackAll(void);

static inline uint ge_used(struct GeList *l)
{
  uint n = 0;
  if (l->cursor != 0)
    n = (uint)l->cursor - (uint)l->start;
  return n;
}

void FUN_08a24670(void)
{
  uint n = ge_used(DAT_08bdc188);
  if ((uint)((float)DAT_08bdc188->size * DAT_08bc3a64) <= n)
    FUN_089f7f74(DAT_08bac190, 0xffff, 1);
  struct GeList *l = DAT_08bdc188;
  uint *p = l->cursor;
  *p = 0x0b000000;
  l->cursor = p + 1;
  if (ge_used(l) > l->size)
    FUN_089f7f74(DAT_08bac190, 0xffff, 1);
  sceKernelDcacheWritebackAll();
}
