/* LBPMATCH module=EBOOT.BIN start=0x08a61ec8 end=0x08a61fa4 symbol=FUN_08a61ec8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/serial_stream.h"

struct Saved_08a61ec8;
extern "C" void FUN_08a34774(const Saved_08a61ec8 *self, SerialStream *s, int tag);
extern "C" void FUN_08a56ec8(const void *part, SerialStream *s, const Saved_08a61ec8 *owner);
extern "C" void FUN_08a21900(void *item, SerialStream *s);
extern "C" void FUN_0895541c(SerialStream *s);

/* std::list<void *> of GCC 4.0, the const part. */
struct ItemNode_08a61ec8 : ListLink { void *item; };
struct ConstIterator_08a61ec8 {
  const ListLink *node;
  explicit ConstIterator_08a61ec8(const ListLink *n) : node(n) {}
  void *const &operator*() const { return static_cast<const ItemNode_08a61ec8 *>(node)->item; }
  ConstIterator_08a61ec8 &operator++() { node = node->next; return *this; }
  bool operator!=(const ConstIterator_08a61ec8 &o) const { return node != o.node; }
};
inline int distance(ConstIterator_08a61ec8 first, ConstIterator_08a61ec8 last)
{
  int n = 0;
  while (first != last) {
    ++first;
    ++n;
  }
  return n;
}
struct ItemList_08a61ec8 {
  ListLink head;
  ConstIterator_08a61ec8 begin() const { return ConstIterator_08a61ec8(head.next); }
  ConstIterator_08a61ec8 end() const { return ConstIterator_08a61ec8(&head); }
  int size() const { return distance(begin(), end()); }
};

/* An owner like Rd4cSerialOwner (rd4c_serial_owner.h), with a list at +0x234. */
struct Saved_08a61ec8 {
  char unk_00[0xbc];
  char part_bc[0x234 - 0xbc];
  ItemList_08a61ec8 items;
};

inline void writeInt(SerialStream *s, int v)
{
  SerialCursor *c = s->cursor;
  if (!FUN_08954cc4(c->mode))
    __builtin_memcpy(c->ptr, &v, 4);
  c->ptr += 4;
  c->count += 4;
}

extern "C" void FUN_08a61ec8(const Saved_08a61ec8 *self, SerialStream *s)
{
  FUN_08a34774(self, s, 0x444e414c);
  FUN_08a56ec8(self->part_bc, s, self);
  writeInt(s, self->items.size());
  for (ConstIterator_08a61ec8 i = self->items.begin(); i != self->items.end(); ++i)
    FUN_08a21900(*i, s);
  FUN_0895541c(s);
}
// std::list with const iterators: size() is distance(begin(), end()), and one plain for loop over the items. The end of the list is then one value from the prologue on.
// Only a const list gives the operand order of the four loop branches.
