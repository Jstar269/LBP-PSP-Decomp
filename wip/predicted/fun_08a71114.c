/* LBPMATCH module=EBOOT.BIN start=0x08a71114 end=0x08a711c0 symbol=FUN_08a71114 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp8e), in the form that fits the notes of wip/fun_08a71114.c; not compared with the retail code yet; names and types await human review. */
struct Self;
struct Body;
struct Vec4 { float v[4]; };
struct Link { int unk_00; struct Body *body; };
struct Body { char pad_00[0x40]; struct Link *link; };
struct Self {
  char pad_00[0x50];
  struct Vec4 pos;
  char pad_60[0xa4 - 0x60];
  struct Body *body;
  struct Link *link;
};
struct World { int unk_00; struct Link *ground; };
extern void FUN_08a10118(struct Link *link, struct Vec4 *pos);
extern struct World *FUN_08a10f1c(void);
extern struct Link *FUN_08a11918(struct World *world, int kind, struct Self *self);

void FUN_08a71114(struct Self *self, _Bool ground)
{
  if (ground) {
    self->link = FUN_08a10f1c()->ground;
  } else {
    self->link = FUN_08a11918(FUN_08a10f1c(), 3, self);
    FUN_08a10118(self->link, &self->pos);
  }
  if (self->body) {
    self->body->link = self->link;
    if (!ground)
      self->link->body = self->body;
    else
      self->link->body = 0;
  }
}
// Typed members read again at each use instead of one shared local, and the call with 3 as a prototype argument.
