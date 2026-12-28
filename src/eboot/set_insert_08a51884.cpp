/* LBPMATCH module=EBOOT.BIN start=0x08a51884 end=0x08a51950 symbol=FUN_08a51884 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/map_insert_089edb64.cpp; exact match verified; names and types await human review. */
inline void *operator new(unsigned int, void *p) throw() { return p; }
struct NodeBase_08a51884 { int color; NodeBase_08a51884 *parent; NodeBase_08a51884 *left; NodeBase_08a51884 *right; };
struct Node_08a51884 : NodeBase_08a51884 { unsigned key; };
struct Tree_08a51884 { int compare; NodeBase_08a51884 header; unsigned count; };
extern "C" void *FUN_08adbb84(void *heap, unsigned size);
extern "C" void FUN_08b899e4(bool insert_left, NodeBase_08a51884 *z, NodeBase_08a51884 *p, NodeBase_08a51884 *header);
inline void *&game_heap() { static void *heap; return heap; }
template <class T> struct Alloc_08a51884 {
    T *allocate(unsigned n) { return (T *)FUN_08adbb84(game_heap(), n * sizeof(T)); }
    void construct(unsigned *p, const unsigned &v) { new (p) unsigned(v); }
};
extern "C" Node_08a51884 *FUN_08a51884(Tree_08a51884 *t, NodeBase_08a51884 *x, NodeBase_08a51884 *p, const unsigned &v)
{
    bool insert_left = (x != 0 || p == &t->header || v < static_cast<Node_08a51884 *>(p)->key);
    Alloc_08a51884<Node_08a51884> a;
    Node_08a51884 *z = a.allocate(1);
    a.construct(&z->key, v);
    FUN_08b899e4(insert_left, z, p, &t->header);
    ++t->count;
    return z;
}
