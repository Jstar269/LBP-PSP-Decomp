/* LBPMATCH module=EBOOT.BIN start=0x08a61ec8 end=0x08a61fa4 symbol=FUN_08a61ec8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5), in the form that fits the notes of wip/FUN_08a61ec8_lbp10a.c; not compared with the retail code yet; names and types await human review. */
struct Mode;
struct Cursor { char pad0[4]; char *ptr; char pad8[12]; int count; char pad18[0x18]; Mode *mode; };
struct Stream { Cursor *cur; };
struct Obj;
extern "C" bool FUN_08954cc4(Mode *m);
extern "C" void FUN_08a34774(const Obj *self, Stream *s, int tag);
extern "C" void FUN_08a56ec8(const void *sub, Stream *s, const Obj *owner);
extern "C" void FUN_08a21900(void *item, Stream *s);
extern "C" void FUN_0895541c(Stream *s);

/* std::list<void *> as in GCC 4.0's stl_list.h, const part */
struct NodeBase { NodeBase *next, *prev; };
struct Node : NodeBase { void *item; };
struct ConstIterator {
  const NodeBase *node;
  explicit ConstIterator(const NodeBase *n) : node(n) {}
  void *const &operator*() const { return static_cast<const Node *>(node)->item; }
  ConstIterator &operator++() { node = node->next; return *this; }
  bool operator!=(const ConstIterator &o) const { return node != o.node; }
};
inline int distance(ConstIterator first, ConstIterator last)
{
  int n = 0;
  while (first != last) {
    ++first;
    ++n;
  }
  return n;
}
struct List {
  NodeBase node;
  ConstIterator begin() const { return ConstIterator(node.next); }
  ConstIterator end() const { return ConstIterator(&node); }
  int size() const { return distance(begin(), end()); }
};

struct Obj { char pad[0xbc]; char sub[0x234 - 0xbc]; List list; };

static inline void WriteInt(Stream *s, int v)
{
  Cursor *c = s->cur;
  if (!FUN_08954cc4(c->mode))
    __builtin_memcpy(c->ptr, &v, 4);
  c->ptr += 4;
  c->count += 4;
}

extern "C" void FUN_08a61ec8(const Obj *self, Stream *s)
{
  FUN_08a34774(self, s, 0x444e414c);
  FUN_08a56ec8(self->sub, s, self);
  WriteInt(s, self->list.size());
  for (ConstIterator i = self->list.begin(); i != self->list.end(); ++i)
    FUN_08a21900(*i, s);
  FUN_0895541c(s);
}
// std::list with const iterators: size() is distance(begin(), end()), and one plain for loop over the items. The end of the list is then one value from the prologue on.
// The operand order of the four loop branches follows from the two noted distances (12 words, and 16 for the form with end->next); only a const list gives it.
