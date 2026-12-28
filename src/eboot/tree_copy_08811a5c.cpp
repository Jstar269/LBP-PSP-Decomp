/* LBPMATCH module=EBOOT.BIN start=0x08811a5c end=0x08811b8c symbol=FUN_08811a5c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/tree_copy_08837360.cpp; exact match verified; names and types await human review. */
inline void *operator new(unsigned int, void *p) throw() { return p; }
extern "C" void *FUN_08adbb84(void *heap, unsigned int size);
extern void *DAT_08be84a0;

struct Value_08811a5c {
    int key;
    int data;
};

struct Node_08811a5c {
    int color;
    Node_08811a5c *parent;
    Node_08811a5c *left;
    Node_08811a5c *right;
    Value_08811a5c value;
};

struct Tree_08811a5c {
    Node_08811a5c *create_node(const Value_08811a5c &v)
    {
        Node_08811a5c *tmp = (Node_08811a5c *)FUN_08adbb84(DAT_08be84a0, sizeof(Node_08811a5c));
        ::new (static_cast<void *>(&tmp->value)) Value_08811a5c(v);
        return tmp;
    }
    Node_08811a5c *clone_node(const Node_08811a5c *x)
    {
        Node_08811a5c *tmp = create_node(x->value);
        tmp->color = x->color;
        tmp->left = 0;
        tmp->right = 0;
        return tmp;
    }
};

extern "C" Node_08811a5c *FUN_08811a5c(Tree_08811a5c *t, const Node_08811a5c *x, Node_08811a5c *p)
{
    Node_08811a5c *top = t->clone_node(x);
    top->parent = p;
    if (x->right)
        top->right = FUN_08811a5c(t, x->right, top);
    p = top;
    x = x->left;
    while (x != 0) {
        Node_08811a5c *y = t->clone_node(x);
        p->left = y;
        y->parent = p;
        if (x->right)
            y->right = FUN_08811a5c(t, x->right, y);
        p = y;
        x = x->left;
    }
    return top;
}
