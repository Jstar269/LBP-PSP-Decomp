/* LBPMATCH module=EBOOT.BIN start=0x0896f694 end=0x0896f7a0 symbol=FUN_0896f694 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Code); exact match verified; names and types await human review. */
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
