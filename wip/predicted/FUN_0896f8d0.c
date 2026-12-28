/* LBPMATCH module=EBOOT.BIN start=0x0896f8d0 end=0x0896f964 symbol=FUN_0896f8d0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_0896f8d0.c; not compared with the retail code yet; names and types await human review. */
struct Item { char pad[12]; unsigned kind; };
struct Stack { int *base; short idx; };
struct World {
  char pad0[16];
  struct Stack *stk;
  char pad1[36];
  struct Item **tab;
  short cur;
};
struct Obj { char pad[140]; _Bool flag; };
extern struct World *DAT_08bf03b8;

static inline short count(const struct Stack *s)
{
  return s->idx + 1;
}

/* the top of the stack, or 0 when it is empty */
static inline int top(const struct Stack *s)
{
  if (count(s) == 0)
    return 0;
  return s->base[s->idx];
}

static inline struct Item *current_item(const struct World *w)
{
  if (w->cur == -1)
    return 0;
  return w->tab[w->cur];
}

void FUN_0896f8d0(struct Obj *o, _Bool v)
{
  struct World *w = DAT_08bf03b8;
  if (top(w->stk)) {
    struct Item *it = current_item(w);
    if (it) {
      switch (it->kind) {
      case 2:
      case 3:
      case 5:
      case 6:
      case 7:
      case 9:
      case 10:
      case 16:
      case 17:
      case 18:
        o->flag = v;
        return;
      }
    }
    o->flag = 0;
  }
}
// Two inline accessors that return 0 when there is nothing (top of the stack, current item): the element offset is then computed before the count test, o moves to a3, and all
// negative cases reach one zero store at 0x0896f958 as noted. Length 37 and distance 34 agree. Open: with -O2 the top value is in v1 instead of v0; everything else is the same.
