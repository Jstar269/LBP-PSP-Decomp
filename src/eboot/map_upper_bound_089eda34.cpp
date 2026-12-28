/* LBPMATCH module=EBOOT.BIN start=0x089eda34 end=0x089eda78 symbol=FUN_089eda34 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/map_upper_bound_08a51a78.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/map_lower_bound_089ed8c8.cpp; exact match verified; names and types await human review. */
struct Node_089eda34 {
    int pad0;
    int pad1;
    Node_089eda34 *left;
    Node_089eda34 *right;
    unsigned key;
};
struct Tree_089eda34 {
    int pad;
    int header;
    Node_089eda34 *root;
};

extern "C" Node_089eda34 *FUN_089eda34(Tree_089eda34 *t, const unsigned &k)
{
    Node_089eda34 *x = t->root;
    Node_089eda34 *y = (Node_089eda34 *)&t->header;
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
