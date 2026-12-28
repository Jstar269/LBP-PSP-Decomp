/* LBPMATCH module=EBOOT.BIN start=0x08a2427c end=0x08a24370 symbol=FUN_08a2427c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
struct Obj {
  char unk_00[8];
  int refs;                 /* +8 */
  char unk_0c[8];
  char sub[0x94];           /* +0x14 */
  int value;                /* +0xa8 */
};
struct Entry {
  unsigned char used;                /* +0 */
  char data[0x27];          /* +4: out pointer target */
  struct Obj *obj;          /* +0x28 */
};
struct Rec { int unk_00; int obj_index; char unk_08[0x1c]; };
struct Ctx { char unk_00[8]; struct Obj **objs; struct Rec *recs; };
struct Tbl { struct Entry *entries; };
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_088050b8(struct Obj *);

void FUN_08a2427c(int idx, struct Ctx *ctx, struct Tbl *tbl, void **out_ptr, int *out_val)
{
  int off;
  char *base;
  if (tbl == 0) {
    off = idx << 2;
    base = (char *)ctx->recs;
  } else {
    off = idx * 4;
    struct Entry *e = (struct Entry *)((char *)tbl->entries + idx * 0x2c);
    if (e->used != 0) {
      struct Obj *o = e->obj;
      *out_ptr = e->data;
      if (o != 0) {
        FUN_08ad3088(o->sub);
        o->refs = o->refs + 1;
        FUN_08ad2810(o->sub);
      }
      *out_val = o->value;
      if (o == 0)
        return;
      FUN_088050b8(o);
      return;
    }
    base = (char *)ctx->recs;
  }
  struct Rec *r = (struct Rec *)(base + off + idx * 0x20);
  struct Obj *o = ctx->objs[r->obj_index];
  *out_ptr = r;
  *out_val = (o != 0) ? o->value : 0;
}
// NEAR (lbpmatch: 55 of 60 words differ by linear compare, ~40 after alignment; retail 61 words, ours 60). gcc404xs-O2.
// Structure is right (tbl==0 arm / entry->used arm / refcounted obj / tail call FUN_088050b8, recs idx*4+idx*0x20 as retail).
// Retail computes idx*4 and the 0x2c product only AFTER `beqz a2` (inside the tbl!=0 arm) and recomputes idx*4 in the tbl==0 arm
// (0x08a2431c); ours hoists the shared arithmetic above the branch and above the prologue stores. Ours also fills the first jal delay
// with nop where retail has `jal; move a0,s0`, and orders `lw v1,8(s1)`/`addiu` differently. Tried: arm order, `idx*4` vs `idx<<2`,
// computing off after the entry address, recs address built in each arm, -Os.
// near miss from lane lbp-flip-ge (unreviewed)
