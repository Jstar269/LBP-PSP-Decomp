/* LBPMATCH module=EBOOT.BIN start=0x08a11cc8 end=0x08a11e24 symbol=FUN_08a11cc8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); exact match verified; names and types await human review. MATCH-PENDING matching idiom: empty base class ItemBase, so that push_back of the derived pointer binds a temporary on the stack as retail does. */
struct Vec3_08a11cc8 {
  float v[3];
};
struct Frame_08a11cc8 {
  char unk_00[0x30];
  Vec3_08a11cc8 pos;
};
struct ItemBase_08a11cc8 {};
struct Item_08a11cc8;
struct Arena_08a11cc8;
struct Registry_08a11cc8;
struct Item_08a11cc8 : ItemBase_08a11cc8 {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void vf6();
  virtual void vf7();
  virtual void vf8();
  virtual void vf9();
  virtual void Attach10(Vec3_08a11cc8 *at, int mode);
  virtual void Attach11(Vec3_08a11cc8 *at, int mode);
  virtual void vf12();
  virtual void vf13();
  virtual void vf14();
  virtual void vf15();
  virtual void vf16();
  virtual void vf17();
  virtual void vf18();
  virtual void vf19();
  virtual void vf20();
  virtual void vf21();
  virtual void vf22();
  virtual void vf23();
  virtual bool NeedsRegister();
  Frame_08a11cc8 *frame_a;
  Frame_08a11cc8 *frame_b;
  char unk_0c[0x48];
  Arena_08a11cc8 *arena_a;
  Arena_08a11cc8 *arena_b;
};
struct Arena_08a11cc8 {
  virtual void av0();
  virtual void av1();
  virtual void av2();
  virtual void av3();
  virtual void av4();
  virtual void av5();
  virtual void av6();
  virtual void av7();
  virtual void av8();
  virtual void av9();
  virtual void av10();
  virtual void av11();
  virtual void av12();
  virtual void av13();
  virtual void av14();
  virtual void av15();
  virtual void av16();
  virtual void av17();
  virtual void av18();
  virtual void av19();
  virtual void av20();
  virtual void av21();
  virtual void av22();
  virtual Registry_08a11cc8 *GetRegistry();
  virtual void av24();
  virtual void av25();
  virtual void av26();
  virtual void av27();
  virtual void av28();
  virtual void av29();
  virtual void av30();
  virtual void av31();
  virtual void av32();
  virtual void av33();
  virtual void av34();
  virtual void av35();
  virtual void av36();
  virtual Frame_08a11cc8 *GetFrame();
};
struct ItemVec_08a11cc8 {
  ItemBase_08a11cc8 **start;
  ItemBase_08a11cc8 **finish;
  ItemBase_08a11cc8 **end_of_storage;
  void push_back(ItemBase_08a11cc8 *const &x);
};
struct Registry_08a11cc8 {
  char unk_00[0xa0];
  ItemVec_08a11cc8 items;
};
struct Owner_08a11cc8 {
  char unk_00[0x98];
  Arena_08a11cc8 *arena;
};
extern "C" void FUN_08a06548(ItemVec_08a11cc8 *vec, ItemBase_08a11cc8 **pos, ItemBase_08a11cc8 *const *x);
extern "C" void FUN_08a064a8(void *list, Item_08a11cc8 *item);
extern "C" void FUN_08a04d60(Registry_08a11cc8 *reg);
extern "C" void FUN_08a0bacc(Item_08a11cc8 *item);
inline void ItemVec_08a11cc8::push_back(ItemBase_08a11cc8 *const &x)
{
  if (finish != end_of_storage) {
    if (finish)
      *finish = x;
    ++finish;
  } else {
    FUN_08a06548(this, finish, &x);
  }
}
extern "C" void FUN_08a11cc8(void *list, Owner_08a11cc8 *owner, Item_08a11cc8 *item, int kind)
{
  FUN_08a064a8(list, item);
  Arena_08a11cc8 *arena = owner->arena;
  if (kind == 0) {
    item->Attach10(&arena->GetFrame()->pos, 1);
    item->frame_a = arena->GetFrame();
    item->arena_a = arena;
  } else if (kind == 1) {
    item->Attach11(&arena->GetFrame()->pos, 1);
    item->frame_b = arena->GetFrame();
    item->arena_b = arena;
  }
  arena->GetRegistry()->items.push_back(item);
  FUN_08a04d60(arena->GetRegistry());
  if (item->NeedsRegister())
    FUN_08a0bacc(item);
}
