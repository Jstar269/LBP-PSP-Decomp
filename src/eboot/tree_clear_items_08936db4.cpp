/* LBPMATCH module=EBOOT.BIN start=0x08936db4 end=0x08936e20 symbol=FUN_08936db4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_089343d8.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08930d74(void *p);
    void *FUN_08b898a0(void *n);
    void FUN_08936cc8(void *l);
}

struct Node_08936db4 {
    int pad[5];
    void *item;
};

struct Tree_08936db4 {
    int a;
    int sentinel;
    int b;
    Node_08936db4 *first;
    int c;
    int count;
};

struct Obj_08936db4 {
    int pad[72];
    Tree_08936db4 tree;
};

extern "C" void FUN_08936db4(Obj_08936db4 *o)
{
    Tree_08936db4 *t = &o->tree;
    if (t->count) {
        Node_08936db4 *n = t->first;
        while (n != (Node_08936db4 *)&t->sentinel) {
            FUN_08930d74(n->item);
            n = (Node_08936db4 *)FUN_08b898a0(n);
        }
        FUN_08936cc8(t);
    }
}
