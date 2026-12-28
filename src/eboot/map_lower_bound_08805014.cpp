/* LBPMATCH module=EBOOT.BIN start=0x08805014 end=0x0880504c symbol=FUN_08805014 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. libstdc++'s std::_Rb_tree::lower_bound (GCC 4.0) for unsigned keys. */
struct NodeBase { int color; NodeBase *parent; NodeBase *left; NodeBase *right; };
struct Node : NodeBase { unsigned key; };
struct Tree { int compare; NodeBase header; unsigned count; };
inline bool less(const unsigned &a, const unsigned &b) { return a < b; }
inline const unsigned &key(const NodeBase *x) { return static_cast<const Node *>(x)->key; }
extern "C" NodeBase *FUN_08805014(Tree *t, const unsigned &k)
{
    NodeBase *x = t->header.parent;
    NodeBase *y = &t->header;
    while (x != 0)
        if (!less(key(x), k))
            y = x, x = x->left;
        else
            x = x->right;
    return y;
}
