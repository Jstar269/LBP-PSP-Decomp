/* LBPMATCH module=EBOOT.BIN start=0x088ea170 end=0x088ea1f0 symbol=FUN_088ea170 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_088d1634.c; exact match verified; names and types await human review. */
struct Node_088ea170 {
    void **vtable;
    short size;
    short flag;
    int a;
    float b;
};

extern void *DAT_08bb4cd8[];
extern void *DAT_08be84a0;
extern struct Node_088ea170 *FUN_08adbb84(void *heap, int size);

struct Node_088ea170 **FUN_088ea170(struct Node_088ea170 **out, int a, const float *b)
{
    struct Node_088ea170 *n = FUN_08adbb84(DAT_08be84a0, 16);
    if (n != 0) {
        float v = *b;
        n->flag = 1;
        n->a = a;
        n->vtable = DAT_08bb4cd8;
        n->b = v;
        n->size = 16;
    }
    *out = n;
    return out;
}
