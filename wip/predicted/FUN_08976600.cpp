/* LBPMATCH module=EBOOT.BIN start=0x08976600 end=0x089766a0 symbol=FUN_08976600 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_08976600.c; not compared with the retail code yet; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }

extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);

struct Heap;
extern Heap *DAT_08be84a0;
extern "C" void *FUN_08adbb84(Heap *, int);

struct Mutex {
  int id;
  void lock() { FUN_08ad3088(this); }
  void unlock() { FUN_08ad2810(this); }
};
struct Guard {
  Mutex &mutex;
  Guard(Mutex &m) : mutex(m) { mutex.lock(); }
  ~Guard() { mutex.unlock(); }
};

struct Rc {
  char pad[8];
  int count;
  int pad1[2];
  Mutex mutex;
  void retain() { Guard guard(mutex); ++count; }
};
struct RcPtr {
  Rc *p;
  RcPtr(const RcPtr &o) : p(o.p) { if (p) p->retain(); }
};

struct Key {
  int a, b, c;
  void set(int x, int y, int z) { c = z; a = x; b = y; }
  Key(const Key &o) { set(o.a, o.b, o.c); }
};
struct Str : Key { RcPtr rc; };

/* std::list<Str>::_M_create_node: allocate, then copy-construct the value in place */
struct NodeBase { NodeBase *next, *prev; };
struct Node : NodeBase { Str value; };
struct List {
  NodeBase head;
  Node *create_node(const Str &x)
  {
    Node *n = (Node *)FUN_08adbb84(DAT_08be84a0, sizeof(Node));
    new (&n->value) Str(x);
    return n;
  }
};

extern "C" Node *FUN_08976600(List *self, const Str &x)
{
  return self->create_node(x);
}
// A lock guard object that holds the mutex by reference gives the lock address its own saved register; the null test of node + 8 is that of a placement new declared throw().
// The three words are copied through an inline setter: the loads keep the order a, b, c and the stores come out as a, c, b. Inferred: that store order, from the old source and the noted count (35).
