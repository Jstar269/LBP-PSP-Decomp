/* LBPMATCH module=EBOOT.BIN start=0x0893d8a8 end=0x0893d97c symbol=FUN_0893d8a8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5), in the form that fits the notes of wip/select_target_0893d8a8.c; not compared with the retail code yet; names and types await human review. */
extern void FUN_08931ce0(void *, int);
extern void FUN_089374b4(void *, void *);
struct X {
    char pad[40];
    unsigned size;
    char pad1[8];
    int state;
    int pad2;
    unsigned short flags;
    char pad3[46];
    int slot[3];
};
struct Pp { struct X *x; };
static inline void touch(struct Pp *p)
{
    struct X *x = p->x;
    int i;
    for (i = 0; i != 3; i++) {
        if (x->slot[i])
            FUN_08931ce0(x, i);
    }
}
void FUN_0893d8a8(char *self, struct Pp *p)
{
  struct X *x = p->x;
  unsigned size = x->size;
  if (size == 0) {
    FUN_089374b4(self + 372, p);
    return;
  }
  unsigned lim = (x->flags & 0x10) ? 25 : 0;
  if (lim < size && size < 0x100000) {
    FUN_089374b4(self + 380, p);
    return;
  }
  x->state = 2;
  touch(p);
  FUN_089374b4(self + 636, p);
}
// Each of the first two cases calls and returns by itself; GCC then keeps self in s2 only and gives the +380 case its own epilogue and tail call.
