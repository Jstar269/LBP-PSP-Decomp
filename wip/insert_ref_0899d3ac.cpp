/* LBPMATCH module=EBOOT.BIN start=0x0899d3ac end=0x0899d484 symbol=FUN_0899d3ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */

struct Lock { int x; };
struct Rc;
struct RcVT { int pad[2]; void (*destroy)(Rc *); };
struct Rc { RcVT *vt; int count; };

extern "C" {
void FUN_08ad3088(Lock *l);
void FUN_08ad2810(Lock *l);
extern Lock DAT_08bef8f4;
}

struct Ref {
  Rc *p;
  Ref(const Ref &o) : p(o.p) {
    Rc *q = o.p;
    if (q) {
      FUN_08ad3088(&DAT_08bef8f4);
      q->count = q->count + 1;
      FUN_08ad2810(&DAT_08bef8f4);
    }
  }
  ~Ref() {
    Rc *q = p;
    if (q) {
      FUN_08ad3088(&DAT_08bef8f4);
      int n = q->count - 1;
      q->count = n;
      FUN_08ad2810(&DAT_08bef8f4);
      if (n == 0)
        q->vt->destroy(q);
    }
  }
};

struct Key {
  unsigned a;
  Ref r;
  Key(unsigned a_, const Ref &r_) : a(a_), r(r_) {}
};

struct Node_0899d3ac;

/* The result of the tree insert, a std::pair<iterator, bool>. */
struct Res {
  Node_0899d3ac *first;
  bool second;
  Res(Node_0899d3ac *const &a, const bool &b) : first(a), second(b) {}
};

struct Tree {
  char unk_00[24];
};

extern "C" Res FUN_088b7874(Tree *tree, const Key &k);

struct Map {
  Tree tree;
  Res insert(const Key &k) {
    Res p = FUN_088b7874(&tree, k);
    return Res(p.first, p.second);
  }
};

struct Self {
  char unk_00[16];
  Map map;
};

extern "C" bool FUN_0899d3ac(Self *self, unsigned a, const Ref *r)
{
  Res res = self->map.insert(Key(a, *r));
  return res.second;
}
// near miss: 6 words, only the stack slots of the key and the result are swapped (retail result at 0, key at 8).
// improved by lane ad1227-m03 (unreviewed): 30 -> 6 differing words
