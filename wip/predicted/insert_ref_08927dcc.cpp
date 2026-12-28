/* LBPMATCH module=EBOOT.BIN start=0x08927dcc end=0x08927eb8 symbol=FUN_08927dcc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6), in the form that fits the notes of wip/insert_ref_08927dcc.cpp; not compared with the retail code yet; names and types await human review. */

struct Lock { int x; };
struct Rc;
struct RcVT { int pad[2]; void (*destroy)(Rc *); };
struct Rc { RcVT *vt; int count; char unk_08[8]; unsigned id; };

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

struct Node_08927dcc;

/* The result of the tree insert, a std::pair<iterator, bool>. */
struct Res {
  Node_08927dcc *first;
  bool second;
  Res(Node_08927dcc *const &a, const bool &b) : first(a), second(b) {}
};

struct Tree {
  char unk_00[24];
};

extern "C" Res FUN_08927ce4(Tree *tree, const Key &k);

struct Map {
  Tree tree;
  Res insert(const Key &k) {
    return FUN_08927ce4(&tree, k);
  }
};

struct Self {
  char unk_00[100];
  Map maps[1];
};

extern "C" bool FUN_08927dcc(Self *self, const Ref *r, int which)
{
  Res res = self->maps[which].insert(Key(r->p->id, *r));
  return res.second;
}
// The insert member returns the tree's result directly (no named copy inside it): the result then gets stack slot 0 and the key slot 8.
