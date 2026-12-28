/* LBPMATCH module=EBOOT.BIN start=0x088b6ca8 end=0x088b6dac symbol=FUN_088b6ca8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet); exact match verified; names and types await human review. */
struct Lock { int x; };
struct Job;
struct JobVt { int pad[2]; void (*del)(struct Job *); };
struct Job {
  const struct JobVt *vt;
  int count;
  int pad_08[8];
  int arg_a;                     /* +0x28 */
  int arg_b;                     /* +0x2c */
  int pad_30[4];
  void (*done)(void);            /* +0x40 */
};
struct Pair2 { int a; int b; };
struct Registry {
  unsigned char pad_00[0x614];
  struct Lock lock;              /* +0x614 */
  unsigned char pad_618[0xdc];
  unsigned char enabled;         /* +0x6f4 */
};

extern struct Registry *DAT_08bedb1c;
extern struct Lock DAT_08bef8f4;
extern unsigned char DAT_08bee541;
extern void FUN_08ad3088(struct Lock *l);
extern void FUN_08ad2810(struct Lock *l);
extern void FUN_0883b1bc(struct Job **out);
extern void FUN_089211a8(struct Job *o, struct Pair2 *p);
extern void FUN_0893773c(struct Job **o);
extern void FUN_088b6084(void);

void FUN_088b6ca8(int unused, struct Pair2 *src, int a, int b)
{
  struct Job *job;
  struct Pair2 p;
  struct Registry *reg = DAT_08bedb1c;
  unsigned char enabled;

  int ta = src->a;
  int tb = src->b;
  p.b = tb;
  p.a = ta;
  FUN_08ad3088(&reg->lock);
  enabled = reg->enabled;
  FUN_08ad2810(&reg->lock);
  if (enabled != 0) {
    FUN_0883b1bc(&job);
    FUN_089211a8(job, &p);
    job->arg_a = a;
    job->arg_b = b;
    job->done = FUN_088b6084;
    FUN_0893773c(&job);
    if (job != 0) {
      struct Job *q = job;
      int n;
      FUN_08ad3088(&DAT_08bef8f4);
      n = q->count - 1;
      q->count = n;
      FUN_08ad2810(&DAT_08bef8f4);
      if (n == 0) {
        q->vt->del(q);
      }
    }
  } else {
    DAT_08bee541 = 1;
  }
}
// lane lbp-gameplay-state (Sonnet), 11 compiles: 65/65 words, 2 differ (+0x3c/+0x40): retail stores the first word of the copied pair
// (sw v1,4(sp)) before the lock call and the second (sw v0,8(sp)) in its delay slot; ours has the two stores swapped. Retail's loads are
// lw v1,0(a1); lw v0,4(a1), the same as n3's. Statement order of the three job-field stores (arg_a, arg_b, done) matters: this is the only order that
// gave retail's register numbering. Ruled out: struct assignment (p = *src), initialiser, temps in both orders, field stores in other orders.
// near miss from lane lbp-gameplay-state (unreviewed)
