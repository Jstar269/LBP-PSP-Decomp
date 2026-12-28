/* LBPMATCH module=EBOOT.BIN start=0x08a51a78 end=0x08a51abc symbol=FUN_08a51a78 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/map_lower_bound_089ed8c8.cpp; exact match verified; names and types await human review. */
struct Node_08a51a78 {
    int pad0;
    int pad1;
    Node_08a51a78 *left;
    Node_08a51a78 *right;
    unsigned key;
};
struct Tree_08a51a78 {
    int pad;
    int header;
    Node_08a51a78 *root;
};

extern "C" Node_08a51a78 *FUN_08a51a78(Tree_08a51a78 *t, const unsigned &k)
{
    Node_08a51a78 *x = t->root;
    Node_08a51a78 *y = (Node_08a51a78 *)&t->header;
    while (x != 0) {
        if (k < x->key) {
            y = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    return y;
}
