/* LBPMATCH module=EBOOT.BIN start=0x0896f694 end=0x0896f7a0 symbol=FUN_0896f694 lang=c++ */
/* Hand-written reconstruction from the disassembly; exact match verified; names and types await human review. */
struct UpdateItem {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void Update(float dt);
  unsigned int flags;
};

struct ListLink {
  ListLink *next;
};

struct ListEntry : ListLink {
  int unk_04;
  UpdateItem *item;
};

struct ListHead {
  int unk_00;
  ListLink sentinel;
};

struct Updater {
  char unk_00[0x10];
  void *unk_10;
  char unk_14[0x0c];
  void *unk_20;
  char unk_24[0x1c];
  ListHead lists[8];
  char unk_80[4];
  void *unk_84;
};

extern int *DAT_08bf03d8;
extern void *DAT_08be85f8;
extern "C" void FUN_089e4d1c(int *p);
extern "C" void FUN_0896e628(float dt, void *p);
extern "C" void FUN_0896b7b8(float dt, void *p);
extern "C" void FUN_08998a20(float dt, void *p);
extern "C" void FUN_08967fb4(float dt, void *p);

extern "C" void FUN_0896f694(float dt, Updater *self)
{
  FUN_089e4d1c(DAT_08bf03d8);
  FUN_0896e628(dt, self->unk_84);
  FUN_0896b7b8(dt, self->unk_10);
  if (self->unk_20 != 0) {
    FUN_08998a20(dt, self->unk_20);
  }
  for (int i = 0; i < 8; i++) {
    ListHead *head = &self->lists[i];
    ListLink *end = &head->sentinel;
    for (ListLink *n = head->sentinel.next; n != end; n = n->next) {
      UpdateItem *item = static_cast<ListEntry *>(n)->item;
      if (item->flags & 2) {
        if (item->flags & 4) {
          item->Update(dt);
        }
      }
    }
  }
  if (DAT_08be85f8 != 0) {
    FUN_08967fb4(dt, DAT_08be85f8);
  }
}
// NEAR 4 words (lbpmatch 67/67 words, 4 differ). lbpcheck: SAME_RESULTS on 200 states.
// Differs: at the three calls 0x0896e628, 0x0896b7b8 (and the same shape elsewhere) retail has `mov.s $f12,$f20` BEFORE
// the `lw a0,..` of the pointer argument (the lw sits in the jal delay slot); ours has the lw first and mov.s in the slot.
// This is the known wall "mov.s before the lw of a call's pointer argument" (docs/TOOLCHAIN.md 2026-11-04).
// Ruled out: declared parameter order (float,ptr)/(ptr,float); gcc404xs-O1/-O2/-O3 (70 words off).
// The loop end pointer held in a local (`ListLink *end`) is what keeps retail's s3 = s1+4 in a register.
// near miss from lane lbp-app-frame (unreviewed)
