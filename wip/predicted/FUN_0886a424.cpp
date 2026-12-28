/* LBPMATCH module=EBOOT.BIN start=0x0886a424 end=0x0886a4f8 symbol=FUN_0886a424 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity), in the form that fits the notes of wip/FUN_0886a424_0886a424.cpp; not compared with the retail code yet; names and types await human review. */
struct Mutex { int a; };
extern Mutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
struct Ref { void (**vt)(Ref *); int count; };
struct Handle {
    Ref *p;
    ~Handle() {
        Ref *r = p;
        if (r != 0) {
            FUN_08ad3088(&DAT_08bef8f4);
            int c = --r->count;
            FUN_08ad2810(&DAT_08bef8f4);
            if (c == 0) r->vt[2](r);
        }
    }
};
struct Key { int f0; Handle ref; int f8; Key(const Key &o); };
extern "C" void FUN_0884d5f4(Key *, const Key *);
inline Key::Key(const Key &o) { FUN_0884d5f4(this, &o); }
struct Entry { Key k; int val; Entry(const Key &a, int b) : k(a), val(b) {} };
struct NodeBase;
struct Iter { NodeBase *it; Iter(NodeBase *n) : it(n) {} };
template <class A, class B> struct pair { A first; B second; pair(const A &a, const B &b) : first(a), second(b) {} };
struct Tree { int a; };
extern "C" pair<Iter, bool> FUN_0886a2dc(Tree *, const Entry *);
struct Map { Tree tree; pair<Iter, bool> insert(const Entry &e) { return FUN_0886a2dc(&tree, &e); } };
struct Obj { unsigned char pad1[200]; Map map; unsigned char pad2[456 - 204]; int count; };
extern "C" int FUN_0886a424(Obj *self, const Key *key, int val)
{
    if (self->map.insert(Entry(*key, val)).second)
        self->count++;
    return 1;
}
// std::map::insert as it is: a temporary value (key, val) with a destructor, and the pair<iterator, bool> of insert_unique returned by value through the inline insert().
// An iterator class in the pair makes GCC take the bool from the stored word (sw v1, lbu, sb) and keep the second copy at sp+0. The target fits both notes (35 and 42 words).
