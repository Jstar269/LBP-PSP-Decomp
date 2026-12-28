/* LBPMATCH module=EBOOT.BIN start=0x08836334 end=0x0883636c symbol=FUN_08836334 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
struct Key_08836334 { short value; };
inline bool operator<(const Key_08836334 &a, const Key_08836334 &b) { return a.value < b.value; }
struct Node_08836334 { int color; Node_08836334 *parent; Node_08836334 *left; Node_08836334 *right; Key_08836334 key; };
struct Tree_08836334 { int compare; Node_08836334 header; };
extern "C" Node_08836334 *FUN_08836334(Tree_08836334 *tree, const Key_08836334 &key)
{
    Node_08836334 *node = tree->header.parent;
    Node_08836334 *result = &tree->header;
    while (node != 0) {
        if (!(node->key < key)) {
            result = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    return result;
}
