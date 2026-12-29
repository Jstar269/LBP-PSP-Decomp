/* LBPMATCH module=EBOOT.BIN start=0x08957244 end=0x08957334 symbol=FUN_08957244 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10b, Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
struct Obj { void (**vt)(struct Obj *); int refc; char blk[20]; int tail; };
struct Cb { char pad0[8]; int arg; void (*notify)(struct Obj **, int); void (*create)(struct Obj **); };
struct Self { int pad; int base; };
struct Rec { char blk[20]; int tail; };

void FUN_08957244(struct Self *self, const char *src, struct Cb *cb)
{
  struct Obj *r;
  cb->create(&r);
  src += self->base;
  __builtin_memcpy(r->blk, ((const struct Rec *)src)->blk, 20);
  r->tail = ((const struct Rec *)src)->tail;
  if (cb->notify) cb->notify(&r, cb->arg);
  if (r) {
    if (--r->refc == 0) r->vt[1](r);
  }
}
// The record comes in as a pointer relative to the file's base and is made absolute in place (src += base), so the parameter's own register becomes the source pointer.
