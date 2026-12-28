/* LBPMATCH module=EBOOT.BIN start=0x08a512e4 end=0x08a51328 symbol=FUN_08a512e4 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/map_upper_bound_08a51a78.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/map_lower_bound_089ed8c8.cpp; exact match verified; names and types await human review. */
struct Node_08a512e4 {
    int pad0;
    int pad1;
    Node_08a512e4 *left;
    Node_08a512e4 *right;
    unsigned key;
};
struct Tree_08a512e4 {
    int pad;
    int header;
    Node_08a512e4 *root;
};

extern "C" Node_08a512e4 *FUN_08a512e4(Tree_08a512e4 *t, const unsigned &k)
{
    Node_08a512e4 *x = t->root;
    Node_08a512e4 *y = (Node_08a512e4 *)&t->header;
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
