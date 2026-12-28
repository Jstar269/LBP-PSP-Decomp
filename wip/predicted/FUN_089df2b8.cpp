/* LBPMATCH module=EBOOT.BIN start=0x089df2b8 end=0x089df400 symbol=FUN_089df2b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp9a, Claude Sonnet 5.5), in the form that fits the notes of wip/FUN_089df2b8.cpp; not compared with the retail code yet; names and types await human review. */
struct Pool {
  char pad[32];
  char lock[1];
};
extern "C" {
extern void *DAT_08bc1b50[];
extern Pool *DAT_08be84ac;
int FUN_08ad3088(void *lock);
int FUN_08ad2810(void *lock);
void FUN_08adbc24(Pool *pool, void *p, int size);
void FUN_0896b250(struct Owner *self);
void FUN_089df2b8(struct Owner *self);
}
struct Flags {
  unsigned bits;
  bool has(unsigned mask) const { return (bits & mask) != 0; }
};

struct Res {
  virtual void v0();
  virtual void release();
  Flags flags;
};

/* std::list of libstdc++ 4.0 with a locked pool allocator. */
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
  void deallocate(ListNode<T> *p, unsigned n)
  {
    Pool *pool = DAT_08be84ac;
    FUN_08ad3088(pool->lock);
    FUN_08adbc24(pool, p, n * sizeof(ListNode<T>));
    FUN_08ad2810(pool->lock);
  }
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
  }
};
struct Entry { Res *res; int unk_4; int unk_8; };
struct Owner {
  void **vt;
  char pad[0x14];
  List<Entry> list;  /* +0x18 */
  char pad2[0x34 - 0x20];
  Res *a;            /* +0x34 */
  char pad3[4];
  Res *b;            /* +0x3c */
  Res *slots[4];     /* +0x40 */
};
inline void release(Res *r) { if (r) r->release(); }

void FUN_089df2b8(Owner *self)
{
  self->vt = DAT_08bc1b50;
  if (self->b) self->b->release();
  if (self->a) self->a->release();
  Link *end = &self->list.node;
  for (Link *n = self->list.node.next; n != end; n = n->next) {
    Res *r = static_cast<ListNode<Entry> *>(n)->value.res;
    if (r->flags.has(0x2000)) {
      release(r);
    }
  }
  for (int i = 0; i < 4; i++) {
    if (self->slots[i]) self->slots[i]->release();
  }
  self->list.clear();
  FUN_0896b250(self);
}
// The list is a std::list with its own clear(); the flag test is a member function of the flags word, so the pointer counts as not dereferenced and the null test of release() stays.
