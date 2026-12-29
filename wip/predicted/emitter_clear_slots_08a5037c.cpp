/* LBPMATCH module=EBOOT.BIN start=0x08a5037c end=0x08a50450 symbol=FUN_08a5037c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter, Claude Code), in the form that fits the notes of wip/emitter_clear_slots_08a5037c.c; compared 2026-12-28 (lbplibrary.py): 53 words for 53, 1 differ outside relocations; names and types await human review. */
extern "C" {
extern int DAT_08be84a0;
void FUN_08a9d390(struct Handle *, int);
void FUN_08a9bff8(struct Handle *);
void FUN_08adbc24(int heap, void *p, int size);
void FUN_08a5037c(struct EmitterGadget *self);
}
struct Handle {
  int word[6];
};

/* std::list of libstdc++ 4.0 with the pool allocator. */
struct Link { Link *next; Link *prev; };
template<class T> struct ListNode : Link { T value; };
template<class T> struct ListIterator {
  Link *node;
  explicit ListIterator(Link *n) : node(n) {}
  T &operator*() const { return static_cast<ListNode<T> *>(node)->value; }
  T *operator->() const { return &static_cast<ListNode<T> *>(node)->value; }
  ListIterator &operator++() { node = node->next; return *this; }
  bool operator!=(const ListIterator &o) const { return node != o.node; }
};
template<class T> struct PoolAlloc {
  void deallocate(ListNode<T> *p, unsigned n) { FUN_08adbc24(DAT_08be84a0, p, n * sizeof(ListNode<T>)); }
};
template<class T> struct List {
  typedef ListIterator<T> iterator;
  Link node;
  iterator begin() { return iterator(node.next); }
  iterator end() { return iterator(&node); }
  PoolAlloc<T> get_allocator() { return PoolAlloc<T>(); }
  void clear()
  {
    typedef ListNode<T> Node;
    Node *cur = static_cast<Node *>(node.next);
    while (cur != &node) {
      Node *tmp = cur;
      cur = static_cast<Node *>(cur->next);
      get_allocator().deallocate(tmp, 1);
    }
    node.next = &node;
    node.prev = &node;
  }
};

struct GadgetBase {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual ~GadgetBase();
  char unk4[0x3c - 4];
};
struct SlotId {
  int id;
  SlotId(int i) : id(i) {}
  SlotId &operator=(const SlotId &o) { id = o.id; return *this; }
};
struct Gadget : GadgetBase { SlotId link; };
struct Slot { int unk8, unkc; Gadget *gadget; char unk14[0x60 - 0x14]; };
struct EmitterGadget {
  char unk0[0x360];
  List<Slot> slots;
};
inline void release(GadgetBase *g) { if (g) delete g; }

void FUN_08a5037c(EmitterGadget *self)
{
  for (List<Slot>::iterator it = self->slots.begin(); it != self->slots.end(); ++it) {
    Gadget *g = it->gadget;
    Handle b, a;
    FUN_08a9d390(&a, -1);
    FUN_08a9bff8(&a);
    FUN_08a9d390(&b, -1);
    FUN_08a9bff8(&b);
    g->link = SlotId(-1);
    release(g);
  }
  self->slots.clear();
}
// The link is a small class assigned through its operator=, so GCC does not count it as a dereference of the gadget and keeps the null test of the delete; the list is a std::list with clear(), which keeps the head in s2.
