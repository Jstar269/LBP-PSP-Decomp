/* LBPMATCH module=EBOOT.BIN start=0x08850cec end=0x08850e38 symbol=FUN_08850cec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/tree_copy_08811a5c.cpp; exact match verified; names and types await human review. */
#include "lbp/request_nodes.h"

struct Value_08850cec {
    int key;
};

struct Node_08850cec {
    int color;
    Node_08850cec *parent;
    Node_08850cec *left;
    Node_08850cec *right;
    Value_08850cec value;
};

struct Tree_08850cec {
    Node_08850cec *create_node(const Value_08850cec &v)
    {
        Node_08850cec *tmp = allocateRequestNode<Node_08850cec>();
        ::new (static_cast<void *>(&tmp->value)) Value_08850cec(v);
        return tmp;
    }
    Node_08850cec *clone_node(const Node_08850cec *x)
    {
        Node_08850cec *tmp = create_node(x->value);
        tmp->color = x->color;
        tmp->left = 0;
        tmp->right = 0;
        return tmp;
    }
};

extern "C" Node_08850cec *FUN_08850cec(Tree_08850cec *t, const Node_08850cec *x, Node_08850cec *p)
{
    Node_08850cec *top = t->clone_node(x);
    top->parent = p;
    if (x->right)
        top->right = FUN_08850cec(t, x->right, top);
    p = top;
    x = x->left;
    while (x != 0) {
        Node_08850cec *y = t->clone_node(x);
        p->left = y;
        y->parent = p;
        if (x->right)
            y->right = FUN_08850cec(t, x->right, y);
        p = y;
        x = x->left;
    }
    return top;
}
