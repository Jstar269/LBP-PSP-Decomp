/* LBPMATCH module=EBOOT.BIN start=0x089e174c end=0x089e17dc symbol=FUN_089e174c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp6b), in the form that fits the notes of wip/list_insert_089e174c.cpp; not compared with the retail code yet; names and types await human review. */
struct Node { int a; int b; int item; };
inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" void *DAT_08be84a0;
extern "C" Node *FUN_08adbb84(void *heap, int n);
extern "C" void FUN_08a9e0c4(int v);
struct Link { int a; int b; };
extern "C" void FUN_08b88fac(Node *n, Link *tail);
struct Iter { Link *n; explicit Iter(Link *p) : n(p) {} };
struct List { Link head; Iter end() { return Iter(&head); } void push_back(const int &v) { insert(end(), v); }
  Node *get() { return FUN_08adbb84(DAT_08be84a0, 12); }
  void insert(Iter pos, const int &v) { Node *n = create(v); FUN_08b88fac(n, pos.n); }
  Node *create(const int &v) { Node *n = get(); new (&n->item) int(v); return n; } };
struct Self { int cur; int f4; int f8; List list; };
extern "C" void FUN_089e174c(Self *self, int *slot, int d)
{
  if (*slot != 0) {
    if ((unsigned)(self->cur - d) < 2) { self->list.push_back(*slot); *slot = 0; }
    else { FUN_08a9e0c4(*slot); *slot = 0; }
  }
}
// The tail is the end() iterator of an inlined list push_back called inside the branch, so its address is formed after the load of the first word.
