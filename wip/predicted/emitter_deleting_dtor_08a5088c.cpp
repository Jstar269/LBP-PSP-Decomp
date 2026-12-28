/* LBPMATCH module=EBOOT.BIN start=0x08a5088c end=0x08a50984 symbol=_ZN13EmitterGadgetD0Ev lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter), in the form that fits the notes of wip/emitter_deleting_dtor_08a5088c.c; not compared with the retail code yet; names and types await human review. */
extern "C" {
extern int DAT_08be84a0;
int FUN_08a50fbc(void);
void FUN_08a537dc(int registry, int id);
void FUN_08a5037c(struct EmitterGadget *);
void FUN_08a9e0cc(void *);
void FUN_08adbc24(int heap, void *p, int size);
void FUN_08a9bff8(struct Part *);
}

struct Owner { void *vtable; int id; };
struct Part {
  char data[160];
  ~Part() { FUN_08a9bff8(this); }
};

/* std::list of libstdc++ 4.0 with the pool allocator: link node, _M_clear, deallocate. */
struct Link { Link *next; Link *prev; };
template<int Size> struct ListNode : Link { char value[Size - 8]; };
template<int Size> struct PoolAlloc {
  void deallocate(ListNode<Size> *p, unsigned n) { FUN_08adbc24(DAT_08be84a0, p, n * sizeof(ListNode<Size>)); }
};
template<int Size> struct List {
  Link node;
  PoolAlloc<Size> get_allocator() { return PoolAlloc<Size>(); }
  void clear()
  {
    typedef ListNode<Size> Node;
    Node *cur = static_cast<Node *>(node.next);
    while (cur != &node) {
      Node *tmp = cur;
      cur = static_cast<Node *>(cur->next);
      get_allocator().deallocate(tmp, 1);
    }
  }
  ~List() { clear(); }
};

struct GadgetBase {
  virtual ~GadgetBase();
  char unk4[0x2f0];
};
struct EmitterGadget : GadgetBase {
  int template_id;
  char unk2f8[0x30c - 0x2f8];
  List<12> list;
  int state;
  Owner *owner;
  char unk31c[0x360 - 0x31c];
  List<96> slots;
  int unk368[2];
  Part part;
  bool owns_slots() const
  {
    if (state == -1) {
      if (owner && owner->id != -1)
        return false;
      return true;
    }
    if (!owner || owner->id != state)
      return false;
    return true;
  }
  ~EmitterGadget();
  static void operator delete(void *p) { FUN_08a9e0cc(p); }
};

EmitterGadget::~EmitterGadget()
{
  if (owns_slots())
    FUN_08a5037c(this);
  FUN_08a537dc(FUN_08a50fbc(), template_id);
}
// A real C++ class: GCC expands the body separately for each destructor variant and numbers the locals differently; the same source with symbol _ZN13EmitterGadgetD1Ev gives the code of the EXACT 0x08a50984.
