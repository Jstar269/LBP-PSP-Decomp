/* LBPMATCH module=EBOOT.BIN start=0x08a3f7e4 end=0x08a3f894 symbol=FUN_08a3f7e4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp4d, Claude Sonnet 5.5), in the form that fits the notes of wip/list_dispatch_08a3f7e4.c; not compared with the retail code yet; names and types await human review. */
struct Handler {
  virtual void v0();
  virtual void v1();
  virtual void run();
};

/* std::list of libstdc++ 4.0, the parts used here. */
struct Link { Link *next; Link *prev; };
template<class T> struct ListNode : Link { T value; };
template<class T> struct ListIterator {
  Link *node;
  explicit ListIterator(Link *n) : node(n) {}
  T &operator*() const { return static_cast<ListNode<T> *>(node)->value; }
  ListIterator &operator++() { node = node->next; return *this; }
  ListIterator &operator--() { node = node->prev; return *this; }
  bool operator!=(const ListIterator &o) const { return node != o.node; }
};
template<class I> inline int distance(I first, I last)
{
  int n = 0;
  while (first != last) {
    ++first;
    ++n;
  }
  return n;
}
template<class T> struct List {
  typedef ListIterator<T> iterator;
  Link node;
  iterator begin() { return iterator(node.next); }
  iterator end() { return iterator(&node); }
  unsigned size() { return distance(begin(), end()); }
  T &back() { iterator tmp = end(); --tmp; return *tmp; }
};

struct Owner {
  int unk_00;
  List<Handler *> handlers;   /* +4 */
};

extern "C" {
extern int DAT_08bef408;
extern char *DAT_08bf7304;
void FUN_08913dd8(void *, int, int, int, int, int, int, int);
void *FUN_08914a7c();
int FUN_08914e94(void *, int);
int FUN_08a50fbc();
void FUN_08a3f7e4(Owner *self);
}

void FUN_08a3f7e4(Owner *self)
{
  if (self->handlers.size() != 0)
    self->handlers.back()->run();
  void *a = FUN_08914a7c();
  void *b = FUN_08914a7c();
  int r = FUN_08914e94(b, DAT_08bef408);
  FUN_08913dd8(a, 0, r, 3, 0, 0, 0x400, 0);
  FUN_08a50fbc();
  DAT_08bf7304[0x96] = 0;
}
// The list is a std::list<Handler *>: size() != 0 (counted with distance), then back()->run(). As a C++ class at gcc404xs-O2 the head stays in a0 and the virtual call loads into v1 and v0.
