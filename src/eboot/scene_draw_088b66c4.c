/* LBPMATCH module=EBOOT.BIN start=0x088b66c4 end=0x088b67f0 symbol=FUN_088b66c4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet); exact match verified; names and types await human review. */
struct Pool {
  int *begin;
  int *end;
  int capacity;
};
struct Scope {
  int words[56];
};
struct Hud {
  unsigned char pad_00[0x38];
  void *item_38;
  unsigned char pad_3c[0x80];
  unsigned int target_bc;
};
struct Globals {
  unsigned char pad_00[0x199];
  unsigned char flag_199;
};

extern struct Pool *DAT_08bdc188;
extern void *DAT_08bf5e44;
extern void *DAT_08bf7304;

extern void FUN_089ea928(struct Scope *);
extern void FUN_089ea694(struct Scope *);
extern void FUN_08a1bbd4(void);
extern int FUN_08a50fbc(void);
extern void FUN_08a52074(int);
extern void FUN_08a206b8(void *);
extern struct Globals *FUN_089ecaa8(void);
extern void FUN_0881dda0(void *, struct Globals *);
extern int FUN_08a233a4(void);
extern void FUN_08a27a44(int);
extern void FUN_08a2ab24(unsigned int);
extern void FUN_08a77f7c(void *);
extern void FUN_089ea758(struct Scope *);
extern void FUN_088b61bc(struct Hud *);
extern void FUN_089ea93c(struct Scope *);

void FUN_088b66c4(struct Hud *self)
{
  struct Scope scope;
  int capacity = DAT_08bdc188->capacity;
  int used = 0;

  if (DAT_08bdc188->end != 0) {
    used = (char *)DAT_08bdc188->end - (char *)DAT_08bdc188->begin;
  }
  if (0x6000 < capacity - used) {
    void *item;

    FUN_089ea928(&scope);
    FUN_089ea694(&scope);
    FUN_08a1bbd4();
    FUN_08a52074(FUN_08a50fbc());
    if (DAT_08bf5e44 != 0) {
      FUN_08a206b8(DAT_08bf5e44);
    }
    item = self->item_38;
    if (item != 0) {
      FUN_0881dda0(item, FUN_089ecaa8());
    }
    FUN_08a27a44(FUN_08a233a4());
    if (self->target_bc != 0 && FUN_089ecaa8()->flag_199 == 0) {
      FUN_08a2ab24(self->target_bc);
    }
    FUN_08a50fbc();
    if (DAT_08bf7304 != 0) {
      FUN_08a50fbc();
      FUN_08a77f7c(DAT_08bf7304);
    }
    FUN_089ea758(&scope);
    FUN_088b61bc(self);
    FUN_089ea93c(&scope);
  }
}
